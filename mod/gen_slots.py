# Regenerates slots.inc from the mapped table.
import json, pathlib
root = pathlib.Path(__file__).resolve().parent
t = json.load(open(root.parent / 'offsets/c49cfa3e/localplayer_vtable.json'))
(root / 'slots.inc').write_text(''.join(f'{{{e["address"]}, "{e.get("name", "")}"}},\n' for e in t))
