# Regenerates slots.inc from the mapped table.
import json, pathlib
root = pathlib.Path(__file__).resolve().parent
t = json.load(open(root.parent / 'offsets/26.60.4/classes.json'))['classes']['LocalPlayer']['slots']
(root / 'slots.inc').write_text(''.join(f'{{{e["address"]}, "{e.get("name", "")}"}},\n' for e in t))
