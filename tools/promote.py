#!/usr/bin/env python3
"""Promote the staged predump whose hash is the live Roblox client version.

A predump is a complete run directory stored under predumps/<version>/:
run.log, run_summary.json, and the version-<version>/ artifact directory.
The 5-minute scheduled job runs this script from the site repo root.

The script copies the artifacts to the same places publish_site.sh uses, adds
the version directory and its pages, updates the manifest and the dumps page,
commits, and pushes.  It removes the predump after a successful promotion.

It refuses a predump that is not complete, does not match the live hash, fails
the required-row gate, or has a bad artifact.  In every refusal the live site
stays as it was.

  python tools/promote.py                    normal scheduled run
  python tools/promote.py --live-version X   test against a chosen hash
  python tools/promote.py --no-push          commit locally, do not push
  python tools/promote.py --dry-run          check only, no changes
"""
import argparse
import json
import os
import re
import shutil
import subprocess
import sys
import time
import urllib.request

LIVE_URL = "https://clientsettings.roblox.com/v2/client-version/WindowsPlayer"
VERSION_RE = re.compile(r"version-[A-Za-z0-9_-]+")
PREDUMPS = "predumps"

# source in the run -> name the site's root pages look for
PAIRS = (
    ("Offsets.json", "offsets.json"),
    ("Offsets.hpp", "offsets.hpp"),
    ("Offsets.txt", "Offsets.txt"),
    ("Offsets.cs", "Offsets.cs"),
    ("FFlags.json", "FFlags.json"),
    ("FFlags.hpp", "FFlags.hpp"),
    ("FFlags.txt", "FFlags.txt"),
    ("FFlags.cs", "FFlags.cs"),
    ("Struct.hpp", "Struct.hpp"),
    ("Types.json", "Types.json"),
)

ARTIFACTS = {
    "offsets.json": "Offsets.json",
    "offsets.txt": "Offsets.txt",
    "offsets.cs": "Offsets.cs",
    "offsets.hpp": "Offsets.hpp",
    "fflags.json": "FFlags.json",
    "fflags.txt": "FFlags.txt",
    "fflags.cs": "FFlags.cs",
    "fflags.hpp": "FFlags.hpp",
    "Types.json": "Types.json",
    "Struct.hpp": "Struct.hpp",
}

MIN_BYTES = {
    "offsets.json": 5000, "FFlags.json": 100000, "Types.json": 5000,
    "Offsets.hpp": 5000, "FFlags.hpp": 100000, "Struct.hpp": 5000,
    "Offsets.txt": 5000, "FFlags.txt": 100000,
    "Offsets.cs": 5000, "FFlags.cs": 100000,
}
MIN_ENTRIES = {"offsets.json": 100, "FFlags.json": 500, "Types.json": 100}


def alert(message):
    url = os.environ.get("ALERT_WEBHOOK", "").strip()
    if not url:
        return
    try:
        data = json.dumps({"content": message}).encode("utf-8")
        request = urllib.request.Request(url, data=data,
                                         headers={"Content-Type": "application/json"})
        urllib.request.urlopen(request, timeout=10).close()
    except Exception as error:  # an alert must never stop the job
        print("alert failed: %s" % error, file=sys.stderr)


def die(message, notify=True):
    print("refusing: %s" % message, file=sys.stderr)
    if notify:
        alert("Auto-update stopped: %s" % message)
    raise SystemExit(1)


def set_output(name, value):
    path = os.environ.get("GITHUB_OUTPUT")
    if path:
        with open(path, "a", encoding="utf-8") as handle:
            handle.write("%s=%s\n" % (name, value))


def fetch_live():
    last = None
    for _ in range(3):
        try:
            request = urllib.request.Request(
                LIVE_URL,
                headers={"User-Agent": "heliynn-site-auto-update",
                         "Cache-Control": "no-cache"})
            with urllib.request.urlopen(request, timeout=20) as response:
                data = json.load(response)
            live = data.get("clientVersionUpload")
            if not isinstance(live, str) or not VERSION_RE.fullmatch(live):
                raise ValueError("unexpected clientVersionUpload: %r" % live)
            return live
        except Exception as error:
            last = error
            time.sleep(3)
    die("cannot read the live version from %s: %s" % (LIVE_URL, last))


def run_gate(offsets_path):
    gate = os.path.join("tools", "required_gate.py")
    if not os.path.isfile(gate):
        die("tools/required_gate.py is missing")
    result = subprocess.run([sys.executable, gate, offsets_path],
                            text=True, capture_output=True)
    if result.stdout.strip():
        print(result.stdout.strip())
    if result.returncode:
        if result.stderr.strip():
            print(result.stderr.strip(), file=sys.stderr)
        die("the predump does not pass the required-row gate")


def check_artifacts(version_dir):
    problems = []
    for source, _target in PAIRS:
        path = os.path.join(version_dir, source)
        if not os.path.isfile(path):
            problems.append("%s is missing" % source)
            continue
        size = os.path.getsize(path)
        if size < MIN_BYTES.get(source, 1000):
            problems.append("%s is a stub (%d bytes)" % (source, size))
            continue
        with open(path, encoding="utf-8", errors="replace") as handle:
            text = handle.read()
        if source.endswith(".json"):
            try:
                data = json.loads(text)
            except ValueError as error:
                problems.append("%s is not valid JSON (%s)" % (source, error))
                continue
            if not isinstance(data, dict):
                problems.append("%s is not an object" % source)
                continue
            entries = 0
            for value in data.values():
                if not isinstance(value, dict):
                    continue
                inner = [item for item in value.values() if isinstance(item, dict)]
                entries += sum(len(item) for item in inner) if inner else len(value)
            if source == "Offsets.json":
                carried = set((data.get("Carried") or {}).get("Rows") or [])
                zero_carried = [
                    "%s.%s" % (category, name)
                    for category, fields in (data.get("Offsets") or {}).items()
                    for name, value in fields.items()
                    if not value and ("%s.%s" % (category, name)) in carried
                ]
                if zero_carried:
                    problems.append(
                        "offsets.json would publish carried rows with value 0: %s"
                        % ", ".join(zero_carried))
            declared = data.get("Total Offsets")
            if isinstance(declared, int) and declared > entries:
                entries = declared
            if entries < MIN_ENTRIES.get(source, 1):
                problems.append("%s has only %d entries" % (source, entries))
        else:
            rows = sum(1 for line in text.splitlines() if "=" in line)
            if rows < 50:
                problems.append("%s has only %d rows" % (source, rows))
    if problems:
        die("the predump artifacts are not usable:\n  - %s" % "\n  - ".join(problems))
    print("all %d artifacts look complete" % len(PAIRS))


def validate_predump(live):
    """Return (predump_dir, version_dir), or None when nothing is staged."""
    predump = os.path.join(PREDUMPS, live)
    if not os.path.isdir(predump):
        return None
    summary_path = os.path.join(predump, "run_summary.json")
    if not os.path.isfile(summary_path):
        die("%s has no run_summary.json" % predump)
    with open(summary_path, encoding="utf-8") as handle:
        summary = json.load(handle)
    if summary.get("status") != "complete":
        die("%s is not a complete run (status %r)"
            % (predump, summary.get("status")))
    client = summary.get("clientVersion")
    if client and client != live:
        die("%s says client %s, not the live %s" % (predump, client, live))

    candidates = [
        name for name in os.listdir(predump)
        if name.startswith("version-") and os.path.isdir(os.path.join(predump, name))
    ]
    if len(candidates) != 1:
        die("%s must hold exactly one version-* directory, found %d"
            % (predump, len(candidates)))
    version_dir = os.path.join(predump, candidates[0])
    if candidates[0] != live:
        die("%s holds %s, not the live %s" % (predump, candidates[0], live))

    run_gate(os.path.join(version_dir, "Offsets.json"))
    check_artifacts(version_dir)
    return predump, version_dir


def promote(live, predump, version_dir, manifest, args):
    with open(os.path.join(version_dir, "Offsets.json"), encoding="utf-8") as handle:
        header = json.load(handle)
    dumped = header.get("Dumped At", "")
    dumper = header.get("Dumper Version", "")

    # Root files, the same names publish_site.sh uses.
    targets = []
    for source, target in PAIRS:
        shutil.copyfile(os.path.join(version_dir, source), target)
        targets.append(target)

    # The version directory takes its page shape from the newest existing build.
    target_dir = live
    os.makedirs(target_dir, exist_ok=True)
    template = None
    for entry in manifest.get("builds", []):
        path = str(entry.get("path", "")).rstrip("/")
        if path and path != live and os.path.isdir(path):
            template = path
            break
    if template is None:
        candidates = [
            name for name in os.listdir(".")
            if name.startswith("version-") and name != live and os.path.isdir(name)
        ]
        template = max(candidates, key=os.path.getmtime) if candidates else None
    pages = 0
    if template:
        for name in os.listdir(template):
            if not name.endswith(".html"):
                continue
            with open(os.path.join(template, name), encoding="utf-8") as handle:
                page = handle.read()
            page = page.replace(template, live)
            with open(os.path.join(target_dir, name), "w",
                      encoding="utf-8", newline="") as handle:
                handle.write(page)
            pages += 1
    for target, source in ARTIFACTS.items():
        shutil.copyfile(os.path.join(version_dir, source),
                        os.path.join(target_dir, target))
    for dead in ("types.html", "struct.html"):
        dead_path = os.path.join(target_dir, dead)
        if os.path.exists(dead_path):
            os.remove(dead_path)

    # Manifest: the live entry plus this build at the top of the history.
    live_files = {
        "offsets": "offsets.json", "offsets.hpp": "offsets.hpp",
        "offsets.cs": "Offsets.cs", "offsets.txt": "Offsets.txt",
        "fflags": "FFlags.json", "fflags.hpp": "FFlags.hpp",
        "fflags.cs": "FFlags.cs", "fflags.txt": "FFlags.txt",
        "types": "Types.json", "struct": "Struct.hpp",
    }
    manifest["live"] = {
        "version": live, "dumper": dumper, "dumped": dumped,
        "path": "./", "files": live_files,
    }
    builds = [entry for entry in manifest.get("builds", [])
              if entry.get("version") != live]
    if builds:
        entry = json.loads(json.dumps(builds[0]))
    else:
        entry = {
            "path": live + "/",
            "files": {
                "offsets": "offsets.json", "offsets.txt": "offsets.txt",
                "offsets.cs": "offsets.cs", "offsets.hpp": "offsets.hpp",
                "fflags": "fflags.json", "fflags.txt": "fflags.txt",
                "fflags.cs": "fflags.cs", "fflags.hpp": "fflags.hpp",
                "types": "Types.json", "struct": "Struct.hpp",
            },
            "pages": {
                "offsets": "offsets.html", "offsets.json": "offsets-json.html",
                "offsets.txt": "offsets-txt.html", "offsets.cs": "offsets-cs.html",
                "offsets.hpp": "offsets-hpp.html", "fflags": "fflags.html",
                "fflags.json": "fflags-json.html", "fflags.txt": "fflags-txt.html",
                "fflags.cs": "fflags-cs.html", "fflags.hpp": "fflags-hpp.html",
            },
        }
    entry["version"] = live
    entry["dumper"] = dumper
    entry["dumped"] = dumped
    entry["path"] = live + "/"
    entry.setdefault("files", {}).update({"types": "Types.json", "struct": "Struct.hpp"})
    manifest["builds"] = [entry] + builds
    with open(os.path.join("assets", "dumps", "manifest.json"),
              "w", encoding="utf-8") as handle:
        json.dump(manifest, handle, indent=2)
        handle.write("\n")
    print("history: %s/ with %d artifact(s) and %d page(s)" % (live, len(ARTIFACTS), pages))

    # The dumps page stamp.
    stamp_path = "dumps.html"
    if os.path.exists(stamp_path):
        values = [live, dumper, dumped]
        with open(stamp_path, encoding="utf-8") as handle:
            text = handle.read()

        def repl(match):
            return match.group(1) + (values.pop(0) if values else match.group(2)) + match.group(3)

        text, count = re.subn(
            r'(<span class="hub__stamp-val">)([^<]*)(</span>)', repl, text, count=3)
        if count != 3:
            print("dumps.html stamp: warning: matched %d of 3 spans" % count)
        with open(stamp_path, "w", encoding="utf-8", newline="") as handle:
            handle.write(text)
        print("dumps.html stamp: %d value(s) set" % count)

    shutil.rmtree(predump)
    print("removed %s after promotion" % predump)

    subprocess.run(
        ["git", "add", "--"] + targets + [live, "assets/dumps/manifest.json", predump],
        check=True)
    if os.path.exists(stamp_path):
        subprocess.run(["git", "add", "--", stamp_path], check=True)
    status = subprocess.run(["git", "diff", "--cached", "--quiet"])
    if status.returncode == 0:
        print("site already up to date")
        set_output("changed", "false")
        return
    if status.returncode != 1:
        die("git diff failed with exit %d" % status.returncode)

    author = os.environ.get("GIT_AUTHOR_NAME", "servfur")
    email = os.environ.get("GIT_AUTHOR_EMAIL", "servfur@users.noreply.github.com")
    subprocess.run(
        ["git", "-c", "user.name=" + author, "-c", "user.email=" + email,
         "commit", "-m", "offsets: %s (auto)" % live],
        check=True)

    if args.no_push:
        print("committed locally in %s, not pushed (--no-push)" % os.getcwd())
        set_output("changed", "true")
        return
    subprocess.run(["git", "push", "origin", "HEAD:main"], check=True)
    print("pushed %s; GitHub Pages will deploy it" % live)
    set_output("changed", "true")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--live-version", help="test against this hash instead of the endpoint")
    parser.add_argument("--no-push", action="store_true", help="commit but do not push")
    parser.add_argument("--dry-run", action="store_true", help="check only, no changes")
    args = parser.parse_args()

    if not os.path.isdir("assets/dumps"):
        die("run this from the site repo root")

    live = args.live_version or fetch_live()
    if not VERSION_RE.fullmatch(live):
        die("bad live version name: %r" % live)
    print("live client: %s" % live)

    manifest_path = os.path.join("assets", "dumps", "manifest.json")
    if not os.path.isfile(manifest_path):
        die("assets/dumps/manifest.json is missing")
    with open(manifest_path, encoding="utf-8") as handle:
        manifest = json.load(handle)

    current = (manifest.get("live") or {}).get("version")
    if current == live:
        print("site is already on %s; nothing to do" % live)
        set_output("changed", "false")
        return 0
    known = {entry.get("version") for entry in manifest.get("builds", [])}
    if live in known:
        print("site already has a build for %s; not changing the live entry" % live)
        set_output("changed", "false")
        return 0

    found = validate_predump(live)
    if found is None:
        print("live is %s, but no predump is staged; nothing to do" % live)
        alert("New Roblox version %s is live, but no predump is staged." % live)
        set_output("changed", "false")
        return 0
    if args.dry_run:
        print("dry run: would promote %s" % live)
        set_output("changed", "false")
        return 0

    promote(live, found[0], found[1], manifest, args)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
