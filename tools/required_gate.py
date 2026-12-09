#!/usr/bin/env python3
"""Recompute the dumper's required-row gate on a merged offset table.

The dumper evaluates this gate on the rows it proved itself, and nothing is
carried in from another dump, so the table it reads is the table this run made.

The JSON root must also carry its `Dumped At` stamp.  It dropped out of the root
once while the human-readable headers kept it, and the site's live entry showed
no date until someone noticed; the stamp is part of a publishable table.

  usage: required_gate.py <Offsets.json>
"""
import json
import sys

# The rows a run has to resolve.  Instance::Creator_create is deliberately not
# one of them: it is the creator interface's ABI slot 0, emitted as a proved zero
# rather than measured, so it cannot tell a good table from a broken one.
REQUIRED_ROWS = (
    ("Alloc", "Malloc"),
    ("Alloc", "Free"),
    ("Instance", "New"),
    ("Instance", "ClassByName"),
    ("Instance", "CreatorFromClass"),
)


def rows(data):
    found = {}
    for category, fields in (data.get("Offsets") or {}).items():
        if not isinstance(fields, dict):
            continue
        for name, value in fields.items():
            found[(category, name)] = value
    return found


def missing(rows_by_key):
    result = []
    for key in REQUIRED_ROWS:
        value = rows_by_key.get(key)
        if value is None or value == 0:
            result.append(key)
    return result


def undated(data):
    stamp = data.get("Dumped At")
    return not (isinstance(stamp, str) and stamp.strip())


def main():
    if len(sys.argv) != 2:
        raise SystemExit("usage: required_gate.py <Offsets.json>")
    with open(sys.argv[1], encoding="utf-8") as handle:
        data = json.load(handle)
    absent = missing(rows(data))
    if absent:
        print("required-row gate: FAIL")
        for category, name in absent:
            print("  missing %s::%s" % (category, name))
        return 1
    if undated(data):
        print("required-row gate: FAIL")
        print("  Offsets.json has no `Dumped At` stamp, so the site's entry would publish undated")
        return 1
    print("required-row gate: PASS (%d required rows, dated %s)"
          % (len(REQUIRED_ROWS), data["Dumped At"].strip()))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
