# Privacy

The mod operates locally but optional features make network requests. Weather uses wttr.in and Open-Meteo (including geocoding); the weather provider can receive an IP address or configured city. Lyrics requests may include track metadata (LRCLIB). Dictionary/lookup features can send selected query text to Dictionary API, Wikipedia or Wiktionary. Song recognition can send a derived audio signature to Shazam; cover retrieval may contact approved image hosts. Service operators may see connection metadata.

Clipboard history can hold copied text in memory when enabled. Secret filtering is heuristic and not a guarantee. File Tray can persist metadata and virtual files on disk; the beta adds DPAPI protection for the index, not necessarily the contents of stored files. Old files may remain until manually cleaned up. Avoid using these features for sensitive material. Review settings before enabling optional integrations.

This document describes intended behavior and known integrations; it is not a verified network traffic audit.

Beta 4: a manually selected city and optional ISO country code are stored locally in Windhawk and sent to Open-Meteo for geocoding. The returned coordinates are sent to Open-Meteo for weather. Automatic IP mode still contacts wttr.in. No Windows GPS/location permission is requested. The preferred section and clock mode are stored locally.
