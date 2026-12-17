#!/usr/bin/env python3
"""Promote the staged predump whose hash is the live Roblox client version.

A predump is stored under predumps/<version>/: a small run_summary.json and
the version-<version>/ artifact directory.  Every complete staged predump is
published at version-<version>/ at once and listed in the manifest as a future
build, so its pages work before Roblox ships that version.
The scheduled job and the Cloudflare Worker's workflow dispatch run this script
from the site repo root.

The script copies the artifacts to the same places publish_site.sh uses, adds
the version directory and its pages, updates the manifest and the dumps page,
commits, and pushes.  It removes the predump after a successful promotion.

It refuses a predump that is not complete, does not match the live hash, fails
the required-row gate, or has a bad artifact.  In every refusal the live site
stays as it was.

The copy, version-page, manifest and dumps-page rules mirror publish_site.sh;
keep the two in sync when a published file or page changes.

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

# An archived site version directory keeps the lower-case offsets/fflags names
# that publish_site.sh writes.  The run and predump use the PascalCase names.
ARCHIVE_SOURCE = {
    "Offsets.json": "offsets.json",
    "Offsets.hpp": "offsets.hpp",
    "Offsets.txt": "offsets.txt",
    "Offsets.cs": "offsets.cs",
    "FFlags.json": "fflags.json",
    "FFlags.hpp": "fflags.hpp",
    "FFlags.txt": "fflags.txt",
    "FFlags.cs": "fflags.cs",
    "Struct.hpp": "Struct.hpp",
    "Types.json": "Types.json",
}

MIN_BYTES = {
    "offsets.json": 5000, "FFlags.json": 100000, "Types.json": 5000,
    "Offsets.hpp": 5000, "FFlags.hpp": 100000, "Struct.hpp": 5000,
    "Offsets.txt": 5000, "FFlags.txt": 100000,
    "Offsets.cs": 5000, "FFlags.cs": 100000,
}
MIN_ENTRIES = {"offsets.json": 100, "FFlags.json": 500, "Types.json": 100}


def strip_requested_tail(path):
    """Drop the requested-keys report from a published header; 0x0 there reads as an offset."""
    with open(path, encoding="utf-8") as handle:
        text = handle.read()
    if "// ---- Requested keys not proved on this run" not in text:
        return
    text = re.sub(r"\n// ---- Requested keys not proved on this run[\s\S]*\Z", "\n", text).rstrip() + "\n"
    with open(path, "w", encoding="utf-8", newline="") as handle:
        handle.write(text)
    print("header: dropped the unproved requested-keys tail from %s" % path)


class Refused(Exception):
    pass


def die(message):
    raise Refused(message)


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


def check_artifacts(version_dir, archive=False):
    problems = []
    for source, _target in PAIRS:
        path = os.path.join(version_dir, ARCHIVE_SOURCE[source] if archive else source)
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


def stamp_time(text):
    """Turn the dumper's 'HH:MM DD/MM/YYYY' stamp into a sortable tuple."""
    match = re.match(r"^(\d{1,2}):(\d{2}) (\d{1,2})/(\d{1,2})/(\d{4})$", str(text or ""))
    if not match:
        return None
    return tuple(int(part) for part in (match.group(5), match.group(4), match.group(3),
                                        match.group(1), match.group(2)))


def staged_version_dir(predump, name):
    """Check a predump's layout without touching files; raise Refused if unusable."""
    summary_path = os.path.join(predump, "run_summary.json")
    if not os.path.isfile(summary_path):
        die("%s has no run_summary.json" % predump)
    with open(summary_path, encoding="utf-8") as handle:
        summary = json.load(handle)
    if summary.get("status") != "complete":
        die("%s is not a complete run (status %r)"
            % (predump, summary.get("status")))
    client = summary.get("clientVersion")
    if client and client != name:
        die("%s says client %s, not the live %s" % (predump, client, name))

    candidates = [
        item for item in os.listdir(predump)
        if item.startswith("version-") and os.path.isdir(os.path.join(predump, item))
    ]
    if len(candidates) != 1:
        die("%s must hold exactly one version-* directory, found %d"
            % (predump, len(candidates)))
    version_dir = os.path.join(predump, candidates[0])
    if candidates[0] != name:
        die("%s holds %s, not the live %s" % (predump, candidates[0], name))
    return version_dir


def validate_predump(live):
    """Return (predump_dir, version_dir), or None when nothing is staged."""
    predump = os.path.join(PREDUMPS, live)
    if not os.path.isdir(predump):
        return None
    version_dir = staged_version_dir(predump, live)
    run_gate(os.path.join(version_dir, "Offsets.json"))
    check_artifacts(version_dir)
    return predump, version_dir


def archive_pages(live, version_dir, predump, manifest):
    """Write version-<id>/ artifacts and pages that make its URLs work."""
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
        source_name = source if predump else target
        source_path = os.path.join(version_dir, source_name)
        target_path = os.path.join(target_dir, target)
        # An archived build is already in its version directory.
        if os.path.abspath(source_path) != os.path.abspath(target_path):
            shutil.copyfile(source_path, target_path)
    # An older or hand-staged predump can still carry the requested-keys tail.  It is a
    # report, not a table; a 0x0 there reads as an offset, so strip the public copy.
    strip_requested_tail(os.path.join(target_dir, "offsets.hpp"))
    for dead in ("types.html", "struct.html"):
        dead_path = os.path.join(target_dir, dead)
        if os.path.exists(dead_path):
            os.remove(dead_path)
    return pages


def build_entry(live, manifest):
    """Return (entry, other_builds) shaped like the newest existing build."""
    previous = [entry for entry in manifest.get("builds", [])
                if entry.get("version") == live]
    builds = [entry for entry in manifest.get("builds", [])
              if entry.get("version") != live]
    if previous:
        entry = json.loads(json.dumps(previous[0]))
    elif builds:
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
    entry.pop("future", None)
    return entry, builds


def write_manifest(manifest):
    with open(os.path.join("assets", "dumps", "manifest.json"),
              "w", encoding="utf-8") as handle:
        json.dump(manifest, handle, indent=2)
        handle.write("\n")


def publish_staged(manifest, dry_run=False, target=None):
    """Publish complete staged predumps at version-<id>/ as future builds."""
    if not os.path.isdir(PREDUMPS):
        return []
    current = (manifest.get("live") or {}).get("version")
    live_dumped = stamp_time((manifest.get("live") or {}).get("dumped"))
    staged = []
    for name in sorted(os.listdir(PREDUMPS)):
        if not VERSION_RE.fullmatch(name):
            continue
        predump = os.path.join(PREDUMPS, name)
        # The build being promoted is handled by promote(), not published here.
        if not os.path.isdir(predump) or name in (current, target):
            continue
        try:
            version_dir = staged_version_dir(predump, name)
            run_gate(os.path.join(version_dir, "Offsets.json"))
            check_artifacts(version_dir)
        except Refused as error:
            print("skipping staged %s: %s" % (name, error))
            continue
        with open(os.path.join(version_dir, "Offsets.json"), encoding="utf-8") as handle:
            header = json.load(handle)
        dumped = header.get("Dumped At", "")
        dumper = header.get("Dumper Version", "")
        when = stamp_time(dumped)
        # A predump older than the live build is a skipped version, not a future one.
        if live_dumped and when and when < live_dumped:
            print("skipping staged %s: older than the live build" % name)
            continue
        existing = next((entry for entry in manifest.get("builds", [])
                         if entry.get("version") == name), None)
        if existing and not existing.get("future"):
            print("staged %s is already archived; leaving it as it is" % name)
            continue
        if dry_run:
            print("dry run: would publish %s as future" % name)
            staged.append(name)
            continue
        pages = archive_pages(name, version_dir, predump, manifest)
        entry, builds = build_entry(name, manifest)
        entry["version"] = name
        entry["dumper"] = dumper
        entry["dumped"] = dumped
        entry["path"] = name + "/"
        entry["future"] = True
        entry.setdefault("files", {}).update({"types": "Types.json", "struct": "Struct.hpp"})
        manifest["builds"] = [entry] + builds
        print("future: %s/ with %d artifact(s) and %d page(s)"
              % (name, len(ARTIFACTS), pages))
        staged.append(name)
    return staged


def commit_staged(names, manifest, args):
    write_manifest(manifest)
    local_check = os.path.join("tools", "check.mjs")
    if os.path.isfile(local_check) and shutil.which("node"):
        checked = subprocess.run(["node", local_check], text=True, capture_output=True)
        if checked.stdout.strip():
            print(checked.stdout.strip())
        if checked.returncode:
            if checked.stderr.strip():
                print(checked.stderr.strip(), file=sys.stderr)
            die("the local site check failed; nothing was pushed")
    staged = list(names) + ["assets/dumps/manifest.json"]
    subprocess.run(["git", "add", "-A", "--"] + staged, check=True)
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
         "commit", "-m", "predump: publish %s as future" % ", ".join(names)],
        check=True)
    if args.no_push:
        print("committed locally in %s, not pushed (--no-push)" % os.getcwd())
        set_output("changed", "true")
        return
    subprocess.run(["git", "push", "origin", "HEAD:main"], check=True)
    print("pushed future build(s); GitHub Pages will deploy them")
    set_output("changed", "true")


def promote(live, predump, version_dir, manifest, args):
    """predump is None when an archived version-<live> directory is re-lived."""
    header_name = "Offsets.json" if predump else ARCHIVE_SOURCE["Offsets.json"]
    with open(os.path.join(version_dir, header_name), encoding="utf-8") as handle:
        header = json.load(handle)
    dumped = header.get("Dumped At", "")
    dumper = header.get("Dumper Version", "")

    # Root files, the same names publish_site.sh uses.
    targets = []
    for source, target in PAIRS:
        source_name = source if predump else ARCHIVE_SOURCE[source]
        shutil.copyfile(os.path.join(version_dir, source_name), target)
        targets.append(target)

    # The version directory takes its page shape from the newest existing build.
    pages = archive_pages(live, version_dir, predump, manifest)
    strip_requested_tail("offsets.hpp")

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
    entry, builds = build_entry(live, manifest)
    entry["version"] = live
    entry["dumper"] = dumper
    entry["dumped"] = dumped
    entry["path"] = live + "/"
    entry.setdefault("files", {}).update({"types": "Types.json", "struct": "Struct.hpp"})
    manifest["builds"] = [entry] + builds
    write_manifest(manifest)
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

    if predump:
        shutil.rmtree(predump)
        print("removed %s after promotion" % predump)

    # A bad link or stale asset must not reach the live site.  The deployed
    # check runs after the push; this one runs before the commit.
    local_check = os.path.join("tools", "check.mjs")
    if os.path.isfile(local_check) and shutil.which("node"):
        checked = subprocess.run(["node", local_check], text=True, capture_output=True)
        if checked.stdout.strip():
            print(checked.stdout.strip())
        if checked.returncode:
            if checked.stderr.strip():
                print(checked.stderr.strip(), file=sys.stderr)
            die("the local site check failed; nothing was pushed")

    staged = list(targets) + [live, "assets/dumps/manifest.json"]
    if predump:
        staged.append(predump.replace(os.sep, "/"))
    # -A stages the predump removal now that its folder is gone.
    subprocess.run(["git", "add", "-A", "--"] + staged, check=True)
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

    staged_future = publish_staged(manifest, args.dry_run, live)

    current = (manifest.get("live") or {}).get("version")
    if current == live:
        if staged_future and not args.dry_run:
            commit_staged(staged_future, manifest, args)
        else:
            print("site is already on %s; nothing to do" % live)
            set_output("changed", "false")
        return 0
    known = {entry.get("version") for entry in manifest.get("builds", [])
             if entry.get("version") and not entry.get("future")}

    found = validate_predump(live)
    promoting = True
    if found is None:
        # A Roblox rollback can point LIVE at a build the site already keeps.
        # Re-live that archived build instead of leaving the site on a newer one.
        if live in known and os.path.isdir(live):
            run_gate(os.path.join(live, ARCHIVE_SOURCE["Offsets.json"]))
            check_artifacts(live, archive=True)
            print("no predump; re-living the archived build %s" % live)
            found = (None, live)
        else:
            print("live is %s, but no predump is staged; nothing to do" % live)
            promoting = False
    if args.dry_run:
        if promoting:
            print("dry run: would promote %s" % live)
        set_output("changed", "false")
        return 0
    if promoting:
        promote(live, found[0], found[1], manifest, args)
        return 0
    if staged_future:
        commit_staged(staged_future, manifest, args)
        return 0
    set_output("changed", "false")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except Refused as error:
        print("refusing: %s" % error, file=sys.stderr)
        raise SystemExit(1)
