# Minecraft Bedrock Android (arm64) offsets

> [!NOTE]
> Most of these offsets are not verified and may not work.

Open, community-checked maps made by static analysis of a stripped `libminecraftpe.so`, with
[LeviLamina](https://github.com/LiteLDev/LeviLamina) headers as a reference. No game files are included.
Addresses are virtual: add the library's load base. Always check the build ID before hooking.

## Builds
| Version | BuildID | Folder |
|---|---|---|
| 26.60.4 (main map) | `eb291b88…` | `offsets/26.60.4/` |
| 26.70 | `c49cfa3e…` | `offsets/26.70/` |

## 26.60.4
From `classes.json`. Android headers (`LL_PLAT_A`). Tested on a device: `Minecraft::setSimTimeScale`; the rest is untested.

| Class | Vtable | Named slots |
|---|---|---|
| `Actor` | `0x13cf56e8` | 137 of 137 |
| `Mob` | `0x13cb7e00` | 175 of 175 |
| `Player` | `0x13d42cd8` | 247 of 247 |
| `LocalPlayer` | `0x139f6ea0` | 247 of 247 |
| `ServerPlayer` | `0x13c7c038` | 247 of 249 |
| `ClientInstance` | `0x1388fe70` | 420 of 436 |
| `ClientLevel` | `0x1394f510` | 361 of 413 |
| `ServerLevel` | `0x13c7b178` | 361 of 413 |
| `Minecraft` | `0x13d07060` | 8 of 8 |
| `GameMode` | `0x13d22900` | 21 of 21 |
| `SurvivalMode` | `0x13d227d0` | 21 of 21 |
| `OverworldDimension` | `0x137e2ba8` | 25 of 51 |
| `NetherDimension` | `0x137e28a0` | 30 of 51 |
| `TheEndDimension` | `0x137e2eb0` | 29 of 51 |
| `ServerInstance` | `0x13c7af60` | 16 of 16 |

Also: `registerCommand` `0xf45bf98`, `registerAlias` `0xf45d900`,
and 239 packet vtables in `mc_offsets.h`. `Level` slots 361-412 are still unnamed.

Many names are also confirmed against symbols from Linux BDS 1.21.3 (`bds` field in `classes.json`):
`Actor` 137/137, `Mob` 171/175, `Player` 225/247, `GameMode` 20/21, `Level` 300/413.
Also `executeCommand` `0xf3fe928`. An agreeing name is not a device test, and signatures may be older.

## 26.70
Packets (244), the actor class chain, `ClientInstance`, `ServerInstance`, `Minecraft`, `Level`,
`GameMode`, `Dimension`, `Item` and command functions. Use `player_android_names.json` for player names;
it corrects slots 139 and 140 (`setSprinting`, `getSpeed`), which some older files mislabel.

Tested on a device: `Minecraft::setSimTimeScale` works, and over 100 `LocalPlayer` slots are called
(which does not confirm their names).

## Update to a new build
    pip install numpy
    python3 port.py old.so offsets/26.60.4/classes.json new.so new_classes.json

In a test porting back to 26.70, 107 of 127 `LocalPlayer` names agreed, so check ported names.
`dump.py` regenerates packet tables: `python3 dump.py libminecraftpe.so outdir`.

## Example mods
- `mod/` (26.60.4): HUD with TPS, FPS and action counters; counts every `LocalPlayer` slot.
- `mods/slowmo/` (26.60.4 and 26.70): slow motion toggle.

Build them from the Actions tab.

## Help out
See [CONTRIBUTING.md](CONTRIBUTING.md) and [NEXT.md](NEXT.md).
