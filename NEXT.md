# Where things stand
- `offsets/26.60.4/classes.json` is the main map (Android headers, `LL_PLAT_A` only; adding the client flag shifts `ClientInstance`).
- `offsets/26.70/` is older work; `setSimTimeScale` there is tested on a device.
- Update to a new build: `python3 port.py old.so offsets/26.60.4/classes.json new.so new_classes.json`

## To do
1. Test 26.60.4 on a device (start with `Minecraft::setSimTimeScale`).
2. `Level` slot names (binary has 2 more slots than the headers).
3. `Item` family, and the last 16 `ClientInstance` slots.
4. Member offsets (position, health, inventory).
5. Command constructor, `executeCommand`, `registerOverloadInternal`.
