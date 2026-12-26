#!/usr/bin/env python3
"""Carry vtable names to another build by matching code.
Usage: port.py old.so old_classes.json new.so out.json   (arm64; needs numpy; run beside dump.py)
Results are unverified: check them before hooking."""
import sys, io, json, hashlib, collections, contextlib, difflib, pathlib, tempfile
import numpy as np
if len(sys.argv) != 5: sys.exit(__doc__)
old_so, old_json, new_so, out_path = sys.argv[1:]
dump = pathlib.Path(__file__).with_name('dump.py').read_text()

def load(lib):
    g = {'__name__': 'dump', '__file__': 'dump.py'}; sys.argv = ['dump.py', lib, tempfile.mkdtemp()]
    with contextlib.redirect_stdout(io.StringIO()): exec(dump, g)
    TA, TO, TS, fs = g['TA'], g['TO'], g['TS'], g['fs']
    w = np.frombuffer(g['d'], '<u4', TS // 4, TO).copy()
    ad = np.nonzero((w & 0x9f000000) == 0x90000000)[0]; ad = ad[ad < len(w) - 8]; rd = w[ad] & 31
    for k in range(1, 7):   # hide page offsets that follow an ADRP
        j = ad + k
        m = (((w[j] >> 5) & 31) == rd) & (((w[j] & 0xff800000) == 0x91000000) | ((w[j] & 0x3b000000) == 0x39000000))
        w[j[m]] &= ~np.uint32(0x003ffc00)
    w[ad] &= np.uint32(0x9f00001f)
    w[(w & 0x7c000000) == 0x14000000] &= np.uint32(0xfc000000)   # hide branch targets
    def h(f):
        i = np.searchsorted(fs, f, 'right'); e = int(fs[i]) if i < len(fs) else TA + TS
        return hashlib.md5(w[(f - TA) // 4:(e - TA) // 4].tobytes()).digest()
    return g, h

old, ho = load(old_so); new, hn = load(new_so)
NV = new['VT']; NH = {a: [hn(x) for x in f] for a, f in NV.items()}
index = collections.defaultdict(set)
for a, v in NH.items():
    for x in v: index[x].add(a)

result = {'buildId': new['build'], 'classes': {}}
for name, c in json.load(open(old_json))['classes'].items():
    slots = c['slots']
    O = [ho(int(s['address'], 16)) if s['address'] else None for s in slots]
    score = collections.Counter()
    for x in O:
        if x and 0 < len(index[x]) <= 40:
            for a in index[x]: score[a] += 1 / len(index[x])
    best = None
    for a, _ in score.most_common(60):
        blocks = difflib.SequenceMatcher(None, O, NH[a], autojunk=False).get_matching_blocks()
        n = sum(b.size for b in blocks); key = (n / max(len(O), len(NV[a])), score[a])
        if not best or key > best[0]: best = (key, a, blocks, n)
    if not best or best[3] < 3: print(name, 'no match'); continue
    _, a, blocks, n = best
    out = [{'slot': i, 'address': hex(x)} for i, x in enumerate(NV[a])]
    for b in blocks:
        for k in range(b.size):
            s = slots[b.a + k]
            if 'name' in s: out[b.b + k].update(name=s['name'], evidence='matching code')
    result['classes'][name] = {'vtable': hex(a), 'identical': n, 'oldSlots': len(O), 'slots': out}
    print(f"{name}: {hex(a)}, {n}/{len(O)} identical")
json.dump(result, open(out_path, 'w'), indent=1)
