## Unreleased — next-generation development branch

- Added a persistent native App Shelf, separate from the temporary File Tray.
- Added local file/application and folder pinning through the Windows Shell file picker.
- Added launch, remove, reorder, paging, a 12-item cap, and persistence through Windhawk settings.
- Added direct Explorer file-drop pinning when the App Shelf page is selected; File Tray drag/drop behavior remains separate.
- Added optional spring-based Cursor Follow for the top-centred island, with a DPI-aware top interaction band and work-area clamping.
- Added a native Screen Toolkit page with region selection, active/all-monitor PNG capture, clipboard image output, Color Picker, Clean Text and local Windows OCR.
- Added background PNG encoding so screenshot compression does not block the island's UI thread.
- Added local arithmetic and common unit conversion support to Quick Lookup, with an immediate result row and no network request for local calculations.
- Extended Quick Lookup with direct application launching from PATH / Start Menu and a fixed safe command catalogue for Screen Toolkit, App Shelf and Windows Settings. No arbitrary text is passed to a command interpreter.
- Added four-zone Explorer file drop routing: File Tray, App Shelf, CF_HDROP clipboard copy and background ZIP creation. ZIP32 store mode leaves original files untouched.
- VPN code and network integration were not changed. The existing VPN-related code is preserved as-is.
- Windows compilation and runtime validation are still pending.

## 2.1.0-beta.6

- Added a native Quick Settings dashboard to the C++ / Windhawk island.
- Added shortcuts to Ethernet, Bluetooth, Windows display and VPN settings.
- Added HAPP launch attempt with a safe fallback to Windows VPN settings.
- Added Windows light/dark theme switching.
- Added a click-to-set master-volume control.
- Added Lock, Sleep, Restart and Shut down actions; restart and shutdown require confirmation.
- Reused existing CPU/RAM/network/VPN-proxy snapshots; no duplicate monitoring worker was added.
- Windows compilation and runtime validation pending.

## 2.1.0-beta.5

- Centralized native popup tracking, explicit close and shutdown cancellation.
- Always-visible game overlay metric labels; wider cards and slower UI FPS updates.
- UI FPS measures the island renderer, not the game.
- Partial Russian context menu localization. Windows runtime validation pending.

# Changelog

## 2.1.0-beta.4

- Persist selected section and subview by stable ID; do not reset on collapse or track change.
- Group clock/calendar, system/network/disks, and tools/File Tray; media/lyrics share a section.
- Dedicated interactive gaming dashboard and compact right-click controls.
- Combined current weather and forecast, manual city with optional ISO country code, IP mode and refresh.
- Optional forecast-city clock; Windows time fallback. Windows Location API is not implemented.
- Adjusted card spacing and navigation link geometry.
- Windows compilation and visual/runtime verification pending.

## 2.1.0-beta.3

- Persistent island-only notification mute with listener and shell capture checks.
- Gaming controls menu and configurable metrics; hide confirmation with restore shortcut.
- Warm Obsidian palette and distinct metric colors.
- Windows compilation and runtime validation pending.

## 2.1.0-beta.2

- Refined theme card contrast, hardware label readability, clock glow and date contrast.
- Refined forecast card spacing and icon color; retained navigation and click regions.
- Hardware progress tracks reuse brush cache.
- Restored detailed upstream previews and contributor credits, clearly labeled.
- No intentional changes to worker lifecycle, network logic, or settings schema. Windows build and visual validation pending.


## 2.1.0-beta.1 — development preview

Changes intended to address static-review findings: worker tracking and shutdown, settings access, HTTP response limits and timeouts, image memory locking, File Tray storage limits and DPAPI-protected index, clipboard privacy and expiry, URL checks and city encoding. These changes are not a guarantee that the findings are fully resolved. Windows compilation and runtime validation remain pending.

## 2.0.3

GPU temperature support through the graphics driver, with no CPU temperature requirement.

## 2.0.x

Dashboard, network and tools pages, weather forecast, navigation fixes, timer controls and clipboard consent.

## 1.4.x Personal

Dragging, aggregate disk usage, VPN/proxy detection and weather improvements.

### Beta 5 correction
- Restore native context menu; click the performance strip or press Escape while hovering to exit it. Hide/show hotkey also exits the strip.
- Keep the strip interactive over browser tabs.

### Beta 5 interaction follow-up
- Shared Escape dismissal for expanded dashboards, lookup, transient cards and game strip.
- Preserve selected page and running timer.
- Restore mouse interaction on the game strip and with Alt; retain native popup appearance.
- Native popup watchdog cancels on Escape or after 90 seconds.
- Windows compilation and runtime validation pending.
