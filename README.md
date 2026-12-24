# Minecraft Bedrock Android (arm64) offset dump

>[!NOTE]
>These offset are not varified these may or may not work

Static analysis of a stripped `libminecraftpe.so`, using
[LeviLamina](https://github.com/LiteLDev/LeviLamina) `header` branch as a reference.
**Not yet tested on a device.** The game binary is not included.

    pip install numpy
    python3 dump.py path/to/libminecraftpe.so offsets/<build>

Output for BuildID `c49cfa3e…` (appears to be 1.26.70) is in `offsets/c49cfa3e/`.

## Coverage
- 244 packet vtables, with names and IDs read from the binary.
  Slots 2-5 and 11-14 are named. For vtables longer than 18 slots, only the first 18 are listed.
- 6 `Actor` vTable
- `LocalPlayer` vtable and 31 virtuals (5 string-backed, 26 aligned from header order).
- `ServerInstance` vTable and a few slots
- `Mimecraft` vTable and some slots related to simscale
- `Player` vtable

## Limits
- `Actor`/`LocalPlayer` slot numbers are specific to the build above. Other builds need remapping.


## Testing on a device
The mod (2.0) counts calls to all 247 `LocalPlayer` vtable slots. Import it, join a test world, then
move, jump, hit, open the inventory, sleep, change dimension. The screen lists the named functions
that have been called; `data/localplayer_results.txt` has every slot's count.
A count shows the slot is used. It only supports a name if it rises with the matching action.
Direct (non-virtual) calls are not counted.

Independent check: the `NormalTick` signature from
[BedrockTools](https://github.com/QYCottage/BedrockTools) matches this build once, at our slot 25 address.

## Full LocalPlayer table
`offsets/c49cfa3e/localplayer_vtable.json` lists all 247 slots; 59 are named.
"header order" names sit between two anchors that line up with the LeviLamina headers. They are inferred, not tested.
