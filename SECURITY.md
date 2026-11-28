# Security policy

This is an experimental project. No stable supported release has been established. Do not publish credentials, clipboard contents, private file paths, or logs containing sensitive information in public issues. For sensitive reports, use GitHub private vulnerability reporting if enabled by the maintainer. Otherwise request a private contact channel without including exploit details publicly.

## Before a stable release

Validate compilation in Windhawk, repeated enable/disable and settings changes during network activity, shutdown with blocked workers, File Tray quotas and cleanup, DPAPI migration and corruption handling, clipboard consent and expiry, and network destination restrictions. Review the forced process termination fallback and residual privacy risks. Static review is not runtime verification.

## Historical version 2.0.3

This version predates the 2.1 hardening changes. Known findings include worker shutdown, File Tray accumulation, HTTP allocation limits, image memory locking and settings synchronization. Retained for release history, not recommended as a security-hardened build.
