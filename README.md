# Minecraft Bedrock Android (arm64) offset dump

Static analysis of a stripped `libminecraftpe.so`, using
[LeviLamina](https://github.com/LiteLDev/LeviLamina) `header` branch as a reference.
**Not yet tested on a device.** The game binary is not included.

    pip install numpy
    python3 dump.py path/to/libminecraftpe.so offsets/<build>

Output for BuildID `c49cfa3e…` (appears to be 1.26.70) is in `offsets/c49cfa3e/`.

## Coverage
- 244 packet vtables, with names and IDs read from the binary.
  Slots 2-5 and 11-14 are named. For vtables longer than 18 slots, only the first 18 are listed.
- 6 `Actor` virtuals (2 of them only "likely").
- `LocalPlayer` vtable and 31 virtuals (5 string-backed, 26 aligned from header order).

## Limits
- `Actor`/`LocalPlayer` slot numbers are specific to the build above. Other builds need remapping.
- Not mapped: member fields, non-virtual functions, `Mob`, `Player`, `Level`.

## Testing on a device
1. Actions → **Build LocalPlayer test mod** → open the latest run and download the artifact.
2. Unzip it and import `LocalPlayerTest.mcmod` in LeviLauncher, then start the matching game build.
3. Enter a world, hit something, open the inventory. Results are shown on screen in yellow.
4. Read `adb logcat -s LPTest`, or `data/localplayer_test.log` in the mod's folder.

Independent check: the `NormalTick` signature from
[BedrockTools](https://github.com/QYCottage/BedrockTools) matches this build once, at our slot 25 address.

## Full LocalPlayer table
`offsets/c49cfa3e/localplayer_vtable.json` lists all 247 slots; 59 are named.
"header order" names sit between two anchors that line up with the LeviLamina headers. They are inferred, not tested.
