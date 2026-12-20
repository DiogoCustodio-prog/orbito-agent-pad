# Security policy

## Reporting a vulnerability

Please report security issues **privately** — do not open a public issue with
exploit details, credentials or personal data.

- Preferred: GitHub private vulnerability reporting on this repository
  (Security tab → "Report a vulnerability"), once enabled by the maintainer.
- Never post tokens, API keys, passwords or session data in issues, PRs or
  logs. If you find a leaked secret, report it privately and do not use it.

## Scope notes

- The device is designed for a trusted local network; the local service must
  not be exposed to the internet without authentication.
- Approvals on the device are approve-once. Sensitive actions must require
  confirmation outside the gadget as well.
- v1 has no camera and no microphone by design.
