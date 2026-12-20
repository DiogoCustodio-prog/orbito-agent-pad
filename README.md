# Orbito (working name)

**Give your AI agent a body.** Orbito is an open-source physical companion for AI agents: a small round touchscreen device that sits on your desk, shows what your agent is doing, calls you when it needs you, and lets you approve an action with a tap.

> **Status: early, building in public.** Prototype in progress. Nothing is for sale yet, and there is no release date promise. This repository documents the design and will hold the firmware, case files and integration examples as they are built.
>
> **Name note:** "Orbito" is a working name. Trademark, domain and handle checks are still pending, and other projects use similar names. The name may change; the code and case designs are open regardless. See [TRADEMARK.md](TRADEMARK.md).

[Leia em português](README.pt-BR.md)

## Why

Agents work in the background, but they still beg for attention through phone notifications and chat windows. Orbito is a dedicated surface for that relationship:

- **Presence** — at rest it shows the face of Zeno, the default character. No pixel art: a real round LCD.
- **Status at a glance** — working, sleeping, calling for attention, done, error. Readable from across the desk.
- **Physical approval** — when an agent needs a yes/no, it asks on the device and you tap. Approvals are approve-once; sensitive actions are never approved on the gadget alone.
- **Mini apps** — notifications, timers and small agent functions on the touchscreen.
- **One gadget per agent** — the long-term vision is a squad on your desk, one body per agent, each with its own role and color.

The agent keeps running wherever it already runs. Orbito is a presence and approval surface, not a new computer, and it does not depend on any single vendor's SDK.

## One core, two bodies: desk pad and watch

The same removable core — ESP32-S3, round touch LCD, IMU, battery charging, USB-C — fits two cases:

- **Desk pad (v1, in progress):** a desktop case with a bigger battery, rubber feet and room to iterate. This is the development bench.
- **Watch (next phase):** the same core, in the same proportions, pops out of the pad and into a printed watch case. Only the case is printed; it takes a standard ready-made 22 mm watch strap on spring bars — no printed strap.

Design rule: **no pad feature may depend on something the watch won't have** (bigger screen, extra button, external power). If it works on the pad, it fits on the wrist.

Trigger for the watch phase: the pad working end-to-end and filmable — real agent status/notification on screen and a real approval by tap.

## Reference hardware

- Waveshare ESP32-S3-Touch-LCD-1.28 — 1.28" round capacitive touch LCD, 240×240, 6-axis IMU, Li-ion charging, USB-C
- LiPo battery 3.7 V with protection circuit and JST connector (capacity depends on the case: the removable core is limited by wrist size)
- 3D-printed case in matte PETG/PLA, brass inserts and M2/M3 screws

Full list and safety notes: [docs/bom.md](docs/bom.md). No camera and no microphone in v1, by design: lower cost, more privacy, less support burden.

## How it works

```
agent (wherever it runs) → local service → Orbito device
```

A small local service aggregates agent state and talks to the device; the device stays dumb and fast. States, protocol and approval flow: [docs/architecture.md](docs/architecture.md).

## Repository layout

- `firmware/` — device firmware (in progress)
- `hardware/` — case design files and build notes (STL files land with the first printed prototype)
- `docs/` — architecture, BOM, initial issues
- `examples/` — integration examples (agent status, approvals, mini apps)

## Contributing

This is a young project and good first contributions are genuinely useful: character faces and state animations, mini apps, agent integrations, case variations. Start with [CONTRIBUTING.md](CONTRIBUTING.md) and the initial issue list in [docs/issues-iniciais.md](docs/issues-iniciais.md). Portuguese and English are both welcome.

## Licenses and brand

- Firmware and software: [MIT](LICENSE)
- Hardware and case designs: [CERN-OHL-S v2](LICENSE-HARDWARE.md)
- Name, logo, visual identity and the Zeno character: **reserved** — see [TRADEMARK.md](TRADEMARK.md). You may fork, build and sell your own version under your own name; you may not sell it as Orbito.

## Maintainer

Maintained by Inovador Tech as an open build. Roadmap: [ROADMAP.md](ROADMAP.md).
