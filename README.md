# Minecraft Bedrock Android (arm64) offset dump

> [!NOTE]
> Most of these offsets are not verified and may not work.

Static analysis of a stripped `libminecraftpe.so`, using
[LeviLamina](https://github.com/LiteLDev/LeviLamina) `header` branch as a reference.
The game binary is not included.

Everything is for BuildID `c49cfa3e…` (1.26.70), in `offsets/c49cfa3e/`.
Addresses are virtual: add the module load base. Other builds need remapping.

## Actor hierarchy
Traced through destructors (`actor_hierarchy.json`).
`Actor` → `Mob` → `Player` → `LocalPlayer` / `ServerPlayer`

| Class | Vtable | Slots | Destructor |
|---|---|---|---|
| `Actor` | `0x13deb2a8` | 142 | `0xf55e46c` |
| `Mob` | `0x13dd0878` | 175 | `0xf2cd5f4` |
| `Player` | `0x13e54518` | 247 | `0xfbfd4dc` |
| `LocalPlayer` | `0x13ba10b8` | 247 | `0xa4d1b6c` |
| `ServerPlayer` | `0x13d93820` | 250 | `0xecda834` |

## What is mapped
| What | Count | File | How far to trust it |
|---|---|---|---|
| Packet vtables | 244 | `mc_offsets.h` / `.json` | Names and IDs are read from the binary |
| `LocalPlayer` | 59 of 247 slots named | `localplayer_vtable.json` | Mostly inferred from header order |
| `LocalPlayer` candidates | all 247 listed | `localplayer_all_slots.txt` | `?` entries are guesses, do not hook them |
| `Player` | vtable and 247 slots | `player_vtable.json` | Names carried over from `LocalPlayer` |
| `Actor` | 6 functions named | `mc_offsets.h` / `.json` | 4 string-backed, 2 only likely |
| `ClientInstance` | 2 functions | `clientinstance.h` | Good evidence, untested |
| `ServerInstance` | 14 functions | `serverinstance.h` | Count and strings match, mostly header order |
| `Minecraft` | 6 functions | `minecraft.h` | `setSimTimeScale` tested on a device, rest untested |
| `Level` (client and server) | 2 functions each | `level.h` | Inferred; client/server labels too |
| `Item` family | 207 vtables | `item_vtables.json` | Slot names unverified |

`player_common.json` is an older comparison; use `player_vtable.json` instead.

## Testing on a device
The test mod counts calls to all 247 `LocalPlayer` vtable slots. Build it from the Actions tab,
import it, join a test world, then move, jump, hit, open the inventory, sleep and change dimension.
The screen lists the named functions that have been called; `data/localplayer_results.txt` has
every slot's count.

On a device, over 100 slots were called. This shows the slots are used, **not that their names are right**.
A name is only supported if its count rises with the matching action. Direct (non-virtual) calls are
not counted. Classes other than `LocalPlayer` have not been tested.

## Regenerating
    pip install numpy
    python3 dump.py path/to/libminecraftpe.so offsets/<build>

`dump.py` covers packets and the original `Actor` and `LocalPlayer` sets only. The other files
were produced by hand analysis.

## Not mapped
Member fields and most non-virtual functions.

## Contributing names
Say which slot, what you did and what you saw. Do not upload the game binary or other Mojang files.

## Android header names (newest)
`player_android_names.json` names all 247 player vtable slots using LeviLamina's Android headers.
It replaces the older `LocalPlayer` guesses. Slots 139 and 140 were previously mislabelled as the
save-data functions; they are `setSprinting` and `getSpeed`. Older `Player` and `mc_offsets` files may
still carry the old labels.
