# Minecraft 26.60.4 (arm64), BuildID eb291b88

- `classes.h`: C++ constants for the class map.
- `classes.json`: vtables and slot names, `registerCommand`, `registerAlias`.
- `mc_offsets.h/json`: 239 packet vtables. Use `classes.h` / `classes.json` for class slots.

Static analysis only, **not tested on a device**. The APK also ships `libpairipcore.so`.
