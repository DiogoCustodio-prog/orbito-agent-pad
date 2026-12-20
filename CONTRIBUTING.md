# Contributing / Como contribuir

Thanks for helping Orbito be born. / Obrigado por ajudar o Orbito a nascer.

Portuguese and English are both welcome — write in whichever you prefer.
Português e inglês são bem-vindos — escreva no idioma que preferir.

## Good first contributions / Boas primeiras contribuições

- **Character faces and states** — expressions for working / sleeping /
  calling / done / error, readable at 240×240, no pixel art.
- **Mini apps** — timer, focus mode, clock, small agent functions.
- **Agent integrations** — send status/approval requests from your agent
  framework to the local service (see `examples/`).
- **Case variations** — desk stands, watch-case tweaks, print profiles.
- **Docs and translations** — README, build guide, BOM notes.

Check the initial issue list in [docs/issues-iniciais.md](docs/issues-iniciais.md)
and comment on the issue you want to take, so nobody duplicates work.

## Flow / Fluxo

1. Fork and create a descriptive branch.
2. Keep changes small and focused — one PR, one thing.
3. Describe what changed, how you tested it, and for hardware include photos
   of the prototype and print settings.
4. Open the pull request referencing the issue.

## Ground rules / Regras

- **Never commit secrets.** No tokens, API keys, passwords, `.env` files or
  personal data in the repository, issues or PRs. If a secret leaks, tell the
  maintainer privately (see [SECURITY.md](SECURITY.md)) — do not post it.
- **Respect the brand boundary.** Code and case are open; name, logo,
  identity and the Zeno character are reserved ([TRADEMARK.md](TRADEMARK.md)).
  Contributions of new faces/characters must be your own work and are
  submitted under the repository licenses.
- **Third-party material only with a compatible license and credit.**
  MIT/Apache-2.0 code may be reused with attribution. Non-commercial or
  unverified-license material (e.g. CC BY-NC-SA) may be linked as reference,
  never copied into this repository.
- **Privacy by design.** v1 has no camera and no microphone; contributions
  must not add always-on sensing without a design discussion first.
- **Battery safety.** Any hardware contribution involving LiPo cells must
  state connector, polarity and protection. Polarity is not standardized —
  always verify +/− before connecting.
- Be kind. This is a young project and everyone is learning.
  See [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md).
