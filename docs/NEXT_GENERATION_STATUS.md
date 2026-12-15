# Next-generation implementation status

Working branch: `feature/next-gen-personal-2026`

Base: GitHub `main` at 2.1.0-beta.6, commit `553eba4c748c23963d2c5fa02bcc27f2448cf8cf`.

## User constraints

- Keep the implementation native C++ / Win32 / Direct2D / Windhawk.
- Preserve all existing functionality and settings.
- Do not copy Atoll architecture or migrate languages/frameworks.
- Do not add AI, telemetry, cloud authorization, or data collection.
- **VPN is frozen by explicit user instruction:** no VPN code, client integration, server, profile, subscription, UUID, key, or network integration changes. Existing code remains untouched.

## Verified implementation on this branch

| Area | Status | Notes |
|---|---|---|
| Existing beta.6 base | Preserved | Branch starts from current `main`; no force push or main-branch rewrite. |
| App Shelf | Initial implementation | Separate persistent page; local files/folders; Windows Shell picker; launch/remove/reorder; 12-item cap; settings persistence; Explorer file-drop pinning. |
| Cursor Follow | Initial implementation | Top Center only; optional setting off by default; spring displacement; DPI-aware top interaction band; work-area clamping; independent of Follow Mouse monitor selection. |
| Screen Toolkit | Initial implementation | Region screenshot overlay; active-monitor/all-monitor capture; PNG via WIC; CF_DIB clipboard; local OCR using Windows OCR when SDK headers and language packs are available; Color Picker with magnifier and HEX/RGB/HSL result; Clean Text; screenshot folder. PNG encoding and OCR run in background workers. |
| Quick Lookup | Extended locally | Safe arithmetic parser and common length, mass, temperature, volume and speed conversions; immediate result preview; no network request for local calculations. Existing dictionary/Wikipedia lookup remains. |
| File Tray | Preserved | Existing implementation remains separate; direct App Shelf file-drop routing only activates while App Shelf is selected. |
| Quick Settings | Preserved | Existing beta.6 code is not modified; VPN-related behavior is frozen. |
| Media, Lyrics, Shazam, Weather, Calendar, monitoring, privacy indicators, Game Overlay | Preserved | No functional deletions intended; not yet regression-tested on Windows. |

## Master-prompt implementation matrix

| Master-prompt area | Status |
|---|---|
| Stage 0 — full audit and lifecycle/resource validation | In progress; source-level map and static review still required. |
| Unified Black Notch / geometry redesign | Not started. |
| Cursor Follow | Implemented, needs Windows runtime validation. |
| Morphing and animation refinements | Not started beyond Cursor Follow spring. |
| New main dashboard / Media + Screen Toolkit 2×4 layout | Partial; current Screen Toolkit page has six real actions, not the requested eight. |
| Quick Settings hardware and power controls | Existing beta.6 baseline only; no changes in this branch. |
| Region/fullscreen screenshots | Implemented initial version; runtime validation pending. |
| OCR | Implemented using Windows OCR APIs; requires SDK support and an installed OCR language pack; runtime validation pending. |
| QR Scanner | Not implemented; requires a reviewed, compatible, permissively licensed decoder. |
| Color Picker | Implemented initial version; HEX/RGB/HSL result; runtime validation pending. |
| Clean Text | Implemented initial version; explicit clipboard action; runtime validation pending. |
| Screen Recording | Not implemented; requires Windows Graphics Capture / Media Foundation implementation and validation. |
| Universal Launcher: calculator/unit conversion | Implemented locally in existing Quick Lookup. |
| Universal Launcher: application launch | Initial implementation; direct paths, PATH executables and bounded Start Menu shortcut search on submit. No per-keystroke disk scan. |
| Universal Launcher: safe commands | Initial fixed command catalogue for Screen Toolkit, App Shelf, Quick Settings and Windows Settings URIs. Arbitrary text is never sent to cmd.exe or PowerShell. |
| Universal Launcher: file search | Not implemented. |
| App Shelf | Initial implementation complete; additional polish and runtime tests pending. |
| File Tray zones / ZIP / clipboard workflow | Not started; existing File Tray preserved. |
| Windows notifications / multiple Live Activities | Not started; screenshot status currently uses the existing notification snapshot. |
| Custom in-island Settings UI / live preview / import-export | Not started; Windhawk settings preserved. |
| Game HUD refinements | Not started; existing overlay preserved. |
| Privacy and local processing | Existing mechanisms preserved; new Screen Toolkit and App Shelf processing is local. |
| Windows 10/11, DPI, multi-monitor, sleep/resume, performance regression tests | Not run; requires Windows test host. |
| Windows compilation | Not run in this environment; do not treat as passed. |

## Validation performed so far

- GitHub compare confirms the branch is ahead of `main` and has not diverged behind it.
- Only the main source, README, CHANGELOG and this status document are changed.
- A lexical structural scan of the current source reports balanced braces, parentheses and brackets.
- No VPN-specific source sections were edited.
- No new third-party dependencies were added.
- Windows compilation and runtime validation remain outstanding.

## Next implementation order

1. QR decoding with a reviewed, compatible, permissively licensed library.
2. Screen Recording with Windows Graphics Capture / Media Foundation.
3. Screenshot Live Pill with preview and real Open/Open Folder/Copy actions.
4. App Shelf icon extraction, visual polish and persistent drag/drop refinement.
5. Universal Launcher app/file search and safe command catalogue.
6. File Tray drop zones and safe ZIP creation.
7. Main dashboard, custom settings UI, notifications/Live Activities and remaining visual work.
8. Static review, Windows build, runtime matrix, regression comparison and release packaging.

Never mark an area complete merely because a tile, label, or setting exists. Completion requires an implemented action and an appropriate test.
