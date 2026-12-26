# Minecraft 26.60.4 (arm64), BuildID eb291b88

- `classes.json`: vtables and slot names, `registerCommand`, `registerAlias`.
- `mc_offsets.h/json`: 239 packet vtables. Ignore their `Actor` and `LocalPlayer` sections; use `classes.json`.

Static analysis only, **not tested on a device**. The APK also ships `libpairipcore.so`.
