# Daily Verse Display

An ESP32 display for the daily verse and verse art.

## Change Wi-Fi and display settings

While the display is running, hold its **BOOT** button for about 2 seconds. It
opens the `VerseDisplay-...` Wi-Fi setup portal shown on the display. Join that
network from a phone or computer to change Wi-Fi, timezone, wake/sleep times,
and brightness. Saving the form restarts the display. This in-use action does
not erase the saved Wi-Fi credentials before opening the portal.

To erase this board's saved Wi-Fi credentials, restart it and hold **BOOT**
during the startup prompt, “Hold B to reset WiFi.” The setup portal will then
open so you can enter network details again. The **RESET** button only reboots
the board; it does not open the portal or erase settings. These actions affect
only this display, not other devices on the network.

## OTA firmware updates

When connected to Wi-Fi, the firmware checks `release/version.json` at startup
and during verse refreshes. If its `build` number is higher than `FW_BUILD` in
`firmware/src/config.h`, the display downloads `release/firmware.bin`, installs
it, and reboots. Checks run on startup and each verse refresh (normally hourly
while awake); failed update attempts are throttled to at most one every 30
minutes.

To publish an OTA build:

1. Make the firmware changes and increment `FW_BUILD` in
   `firmware/src/config.h`.
2. Build from the repository root with `pio run -d firmware`.
3. Copy `firmware/.pio/build/seeed_xiao_esp32s3/firmware.bin` to
   `release/firmware.bin`.
4. Set `build` in `release/version.json` to the same number as `FW_BUILD`.
5. Commit and push the source, version file, and firmware binary to the `main`
   branch. The devices fetch these files from the repository's `release/`
   directory.

Devices update automatically the next time they check for updates; no PC or
USB connection is needed for the installed devices.
