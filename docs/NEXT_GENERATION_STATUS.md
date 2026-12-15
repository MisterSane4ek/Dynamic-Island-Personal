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
| App Shelf | Implemented, initial version | Separate persistent page; local files/folders; Windows Shell picker; launch/remove/reorder; 12-item cap; settings persistence; Explorer file-drop pinning. |
| Cursor Follow | Implemented, initial version | Top Center only; optional setting off by default; spring displacement; DPI-aware top interaction band; work-area clamping; independent of Follow Mouse monitor selection. |
| File Tray | Preserved | Existing implementation remains separate; direct App Shelf file-drop routing only activates while App Shelf is selected. |
| Quick Lookup | Preserved | No launcher extension yet. |
| Quick Settings | Preserved | Existing beta.6 code is not modified; VPN-related behavior is frozen. |
| Media, Lyrics, Shazam, Weather, Calendar, monitoring, privacy indicators, Game Overlay | Preserved | No functional deletions intended; not yet regression-tested on Windows. |

## Master-prompt implementation matrix

| Master-prompt area | Status |
|---|---|
| Stage 0 — full audit and lifecycle/resource validation | In progress; source-level map and static review still required. |
| Unified Black Notch / geometry redesign | Not started. |
| Cursor Follow | Implemented, needs Windows runtime validation. |
| Morphing and animation refinements | Not started beyond Cursor Follow spring. |
| New main dashboard / Media + Screen Toolkit layout | Not started. |
| Quick Settings hardware and power controls | Existing beta.6 baseline only; no changes in this branch. |
| Screen Toolkit: region/fullscreen screenshots | Not started. |
| Screen Toolkit: OCR / QR / Color Picker / Clean Text / recording | Not started. |
| Universal Launcher: app/file search, calculator, unit converter, safe commands | Not started; existing Quick Lookup preserved. |
| App Shelf | Initial implementation complete; additional polish and runtime tests pending. |
| File Tray zones / ZIP / clipboard workflow | Not started; existing File Tray preserved. |
| Windows notifications / multiple Live Activities | Not started. |
| Custom in-island Settings UI / live preview / import-export | Not started; Windhawk settings preserved. |
| Game HUD refinements | Not started; existing overlay preserved. |
| Privacy and local processing | Existing mechanisms preserved; new App Shelf stores only local paths in Windhawk settings. |
| Windows 10/11, DPI, multi-monitor, sleep/resume, performance regression tests | Not run; requires Windows test host. |
| Windows compilation | Not run in this environment; do not treat as passed. |

## Validation performed so far

- GitHub compare confirms the branch is ahead of `main` by three source commits and has not diverged behind it.
- Only `dynamic-island-personal.wh.cpp`, `README.md`, and `CHANGELOG.md` are changed on the branch at this point.
- No VPN-specific source sections were edited.
- No new third-party dependencies were added.
- Windows compilation and runtime validation remain outstanding.

## Next implementation order

1. Screen Toolkit: region/fullscreen screenshot capture and screenshot result workflow.
2. Color Picker and Clean Text.
3. Local OCR using Windows OCR APIs; add QR decoding only with a reviewed, compatible, permissively licensed implementation.
4. Universal Launcher extensions while retaining Quick Lookup.
5. File Tray drop zones and safe ZIP creation.
6. Windows Graphics Capture / Media Foundation screen recording.
7. Main dashboard, settings UI, notification/Live Activity integration and remaining visual work.
8. Static review, Windows build, runtime matrix, regression comparison and release packaging.

Never mark an area complete merely because a tile, label, or setting exists. Completion requires an implemented action and an appropriate test.
