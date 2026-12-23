#!/usr/bin/env python3
"""Usage: dump.py libminecraftpe.so [outdir]   (arm64, stripped; needs numpy)
Writes mc_offsets.h / mc_offsets.json. Addresses are virtual (load base + value).
Packet names/IDs are discovered automatically. Actor/LocalPlayer SLOT NUMBERS were
mapped on build c49cfa3e...; on other builds they are skipped unless anchors match."""
import sys, re, json, struct, mmap, collections, pathlib
import numpy as np

if len(sys.argv) < 2: sys.exit(__doc__)
fh = open(sys.argv[1], 'rb'); d = mmap.mmap(fh.fileno(), 0, access=mmap.ACCESS_READ)
out = pathlib.Path(sys.argv[2] if len(sys.argv) > 2 else '.'); out.mkdir(parents=True, exist_ok=True)
assert d[:4] == b'\x7fELF' and struct.unpack_from('<H', d, 18)[0] == 183, 'not an arm64 ELF'
shoff, = struct.unpack_from('<Q', d, 40); esz, num, sx = struct.unpack_from('<HHH', d, 58)
sh = [struct.unpack_from('<IIQQQQ', d, shoff + i*esz) for i in range(num)]
S = {d[sh[sx][4]+s[0]:d.find(b'\0', sh[sx][4]+s[0])].decode(): (s[3], s[4], s[5]) for s in sh}
def arr(off, size, t): return np.frombuffer(d, t, size // np.dtype(t).itemsize, off)
TA, TO, TS = S['.text']; RA, RO, RS = S['.rodata']; DA, _, DS = S['.data.rel.ro']
assert TA == TO and RA == RO
build = d[S['.note.gnu.build-id'][1]+16 : S['.note.gnu.build-id'][1]+36].hex()

r = arr(S['.rela.dyn'][1], S['.rela.dyn'][2], '<u8').reshape(-1, 3)
r = r[(r[:,1] & 0xffffffff) == 1027]
m = (r[:,0] >= DA) & (r[:,0] < DA+DS) & (r[:,2] >= TA) & (r[:,2] < TA+TS)
r = r[m]; r = r[np.argsort(r[:,0])]
a, v = r[:,0].astype(np.int64), r[:,2].astype(np.int64)
br = np.nonzero(np.diff(a) != 8)[0] + 1
VT = {int(x[0]): y.tolist() for x, y in zip(np.split(a, br), np.split(v, br))}

h = S['.eh_frame_hdr'][1]; assert d[h:h+4] == b'\x01\x1b\x03\x3b'
fs = np.sort(arr(h+12, struct.unpack_from('<I', d, h+8)[0]*8, '<i4')[0::2].astype(np.int64) + S['.eh_frame_hdr'][0])

w = arr(TO, TS, '<u4')
ad = np.nonzero((w & 0x9f000000) == 0x90000000)[0]; ad = ad[ad < len(w)-8]
i = w[ad]; imm = (((i >> 5) & 0x7ffff).astype(np.int64) << 2) | ((i >> 29) & 3); imm -= (imm >> 20) << 21
page = ((TA + ad*4) & ~0xfff) + (imm << 12); rd = i & 31
done = np.zeros(len(ad), bool); P, Q = [], []
for k in range(1, 7):
    j = w[ad+k]; m = ~done & ((j & 0xffc00000) == 0x91000000) & (((j >> 5) & 31) == rd)
    P.append(TA + ad[m]*4); Q.append(page[m] + ((j[m] >> 10) & 0xfff)); done |= m
P, Q = np.concatenate(P), np.concatenate(Q); o = np.argsort(P); P, Q = P[o], Q[o]

def ins(x, n): return struct.unpack_from('<%dI' % n, d, x)
def refs(f):
    e = fs[np.searchsorted(fs, f, 'right')]
    return {d[q:d.find(b'\0', q)] for q in map(int, Q[np.searchsorted(P, f):np.searchsorted(P, e)]) if RA <= q < RA+RS}
def packet(f):
    i, j = ins(f[2], 2)
    if (i & 0xffe0001f) != 0x52800000 or j != 0xd65f03c0: return
    x = f[3]; i, j, k, l = ins(x, 4)
    if (i & 0x9f00001f) != 0x90000000 or (j & 0xffc003ff) != 0x91000000 or (k & 0xffe0001f) != 0x52800001 or l != 0xd65f03c0: return
    imm = (((i >> 5) & 0x7ffff) << 2) | ((i >> 29) & 3); imm -= (imm >> 20) << 21
    s = (x & ~0xfff) + (imm << 12) + ((j >> 10) & 0xfff)
    name = d[s:s+((k >> 5) & 0xffff)].decode('latin1')
    if re.fullmatch(r'\w+Packet\w*', name): return (ins(f[2], 1)[0] >> 5) & 0xffff, name

SLOT = {2:'getId',3:'getName',4:'getMaxSize',5:'checkSize',11:'disallowBatching',12:'isValid',13:'getSerializationMode',14:'setSerializationMode'}
packets = {}
for c, n, va, f in sorted((*p, va, f) for va, f in VT.items() if len(f) >= 18 and (p := packet(f))):
    packets[n] = {'id': c, 'vtable': hex(va), 'slots': {SLOT.get(i, f'slot{i}'): hex(x) for i, x in enumerate(f[:18])}}

cand = {va: f for va, f in VT.items() if len(f) > 30 and b'action.hint.exit.' in refs(f[30])}
actor, local = {}, {}
act = [f for f in cand.values() if len(f) == 142]
if act:
    for slot, n, why in [(30,'getExitTip','string'),(82,'load','string'),(112,'getDebugText','likely'),(117,'getInteraction','likely'),(139,'readAdditionalSaveData','string'),(140,'addAdditionalSaveData','string')]:
        x = collections.Counter(f[slot] for f in act).most_common(1)[0][0]
        actor[n] = {'slot': slot, 'address': hex(x), 'evidence': why}
lp = [(va, f) for va, f in cand.items() if len(f) == 247 and b'npc_screen' in refs(f[195]) and b'screenBed' in refs(f[203])]
if len(lp) == 1:
    va, L = lp[0]
    names = {25:'normalTick',28:'startRiding',30:'getExitTip',139:'readAdditionalSaveData',140:'addAdditionalSaveData',175:'prepareRegion',176:'destroyRegion',177:'suspendRegion',180:'tickWorld',181:'frameUpdate',182:'getTickingOffsets',188:'respawn',189:'resetRot',191:'openPortfolio',192:'openBook',193:'openTrading',194:'openChalkboard',195:'openNpcInteractScreen',196:'openInventory',203:'startSleepInBed',204:'stopSleepInBed',205:'canStartSleepInBed',207:'playEmote',208:'isLoading',210:'stopLoading',211:'setPlayerGameType',219:'slotChanged',221:'deleteContainerManager',223:'isTeacher',224:'isExternalCommunicationAllowed',229:'sendNetworkPacket'}
    local = {'vtable': hex(va), 'named': {n: {'slot': i, 'address': hex(L[i]), 'evidence': 'string' if i in (30,139,140,195,203) else 'aligned'} for i, n in names.items()}, 'allSlots': [hex(x) for x in L]}

json.dump({'buildId': build, 'packets': packets, 'actor': actor, 'localPlayer': local}, open(out/'mc_offsets.json', 'w'), indent=1)
H = f'#pragma once\n#include <cstdint>\n// libminecraftpe.so arm64, BuildID {build}\n// Virtual addresses: runtime = module load base + value.\n'
H += '// string = backed by a string reference; aligned/likely = inferred, verify first.\n'
H += 'namespace mcoff {\n\nnamespace PacketSlot {\n' + ''.join(f'constexpr int {n} = {i};\n' for i, n in SLOT.items())
H += '}\n\nnamespace PacketVtable {\n' + ''.join(f"constexpr uintptr_t {n} = {p['vtable']}; // id {p['id']}\n" for n, p in packets.items()) + '}\n'
for ns, t in (('Actor', actor), ('LocalPlayer', local.get('named', {}))):
    H += f'\nnamespace {ns} {{\n' + (f"constexpr uintptr_t vtable = {local['vtable']};\n" if ns == 'LocalPlayer' and local else '')
    H += ''.join(f"constexpr int {n}Slot = {e['slot']}; constexpr uintptr_t {n} = {e['address']}; // {e['evidence']}\n" for n, e in t.items()) + '}\n'
(out/'mc_offsets.h').write_text(H + '}\n')
print(f'build {build}: {len(packets)} packets, {len(actor)} Actor, {len(local.get("named", {}))} LocalPlayer')
