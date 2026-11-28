<div align="center">

# Dynamic Island Personal

A customizable desktop island for Windows 11, powered by Windhawk.

![Version](https://img.shields.io/badge/version-2.1.0--beta.1-388bfd?style=flat-square) ![Platform](https://img.shields.io/badge/platform-Windows%2011-30363d?style=flat-square) ![License](https://img.shields.io/badge/license-MIT-30363d?style=flat-square)

</div>

> **Development preview.** This build has not been compiled or runtime-tested on Windows. Do not treat it as a stable or independently security-certified release.

## What it does

An unofficial derivative of [Dynamic Island for Windows](https://github.com/devcode90/Dynamic-Island-for-Windows), with personal extensions for desktop monitoring and everyday controls.

- Draggable island with position persistence and reset.
- System overview, aggregate disk usage, network activity and GPU temperature when supported.
- VPN/proxy indicators (heuristic detection), weather forecast and media controls.
- Timers, clipboard history (opt-in), application shortcuts and configurable modes.
- Security and resource-management changes in the 2.1 development branch.

## Installation (experimental)

1. Install [Windhawk](https://windhawk.net/).
2. Disable the original island if enabled. Create a local mod or edit your existing Personal copy.
3. Paste the contents of `dynamic-island-personal.wh.cpp` into the mod editor.
4. When updating an existing copy, retain its existing `@id` to avoid collisions and preserve settings. The distributed ID is `dynamic-island-personal`.
5. Compile and enable. Keep a backup of your previously working source and settings.

## Known limitations

GPU temperature and VPN detection depend on the system configuration. The beta changes have not been validated with Windhawk on Windows. Shutdown includes a forced termination fallback for the dedicated tool process if workers fail to exit within the deadline; this requires testing. Automatic cleanup of historical File Tray files is not complete. Clipboard filtering cannot reliably identify all secrets. See [privacy](PRIVACY.md), [security](SECURITY.md) and [changelog](CHANGELOG.md).

## Credits

Original project: **Himanshu (devcode90)** and upstream contributors. This repository is an unofficial modified edition, not an official Windhawk catalog release. Original contributor acknowledgements are included below and in the source header. Personal modifications are developed with AI assistance.

## License

[MIT](LICENSE). Original copyright (c) 2026 devcode90.


### Upstream contributor acknowledgements

- **[Himanshu (devcode90)](https://github.com/devcode90)**: Original project.
- **MisterSane4ek**: Personal edition maintenance and AI-assisted modifications.
- **[Sarthak Singh (sarthakaksh) @GitHub](https://github.com/sarthakaksh)**: Major feature overhaul including smoothing animations, right-click focus timer, strip mode, lyrics for songs, song recognition (Shazam) , quick lookup, Cross-Source Media Switching, hover clock, robust media controls, zero-CPU instant hide shortcut, Bluetooth battery integration, image clipboard thumbnails, and full-screen autohide fixes.
- **[ciizerr @GitHub](https://github.com/ciizerr)**: Improved the UI by refining layout alignment, fixing dashboard scaling, and enhancing calendar and weather module integration.
- **[ChrisSch-dev @GitHub](https://github.com/ChrisSch-dev)**: Added album title support, word wrapping for weather descriptions, sleep resume fixes, and various performance/movement stability improvements.
- **[thevioletto @GitHub](https://github.com/thevioletto)**: Added custom font support, Windows Do Not Disturb integration and status alerts, improved album art color sampling, reorganized settings, and addressed various UI/media edge cases.
- **[David Ravelo (DavidRaveloU) @GitHub](https://github.com/DavidRaveloU)**: Added selectable audio spectrum styles with a live frequency analyzer, new progress bar styles, optional track-change animations for the title, cover flip, playback controls and pill cover spin, an optional clock in the collapsed media pill, and a brightness slider flyout.
- **[Retr0dev-jpg @GitHub](https://github.com/Retr0dev-jpg)**: Event-driven volume flyout with animated bar and default device switching, plus a calendar that follows the Windows locale for weekday initials and first day of the week (with a Monday/Sunday override).
