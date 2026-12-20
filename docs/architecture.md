# Architecture

## One core, two bodies

The **core** is a removable unit: ESP32-S3 board with a 1.28" round touch LCD
(240×240), 6-axis IMU, Li-ion charging and USB-C (reference board: Waveshare
ESP32-S3-Touch-LCD-1.28). Firmware, agent protocol, states and visual language
are identical in both bodies.

- **Desk pad:** desktop case, larger battery, rubber feet, thermal headroom,
  easy to open and iterate. The development bench.
- **Watch:** the same core, in the same proportions, pops out of the pad and
  into a printed watch case with spring-bar lugs for a standard ready-made
  22 mm strap. Only the case is printed; the strap is off-the-shelf.

**Design rule:** no pad feature may depend on something the watch won't have
(bigger screen, extra button, external power). If it works on the pad, it
fits on the wrist.

Open consequence to settle when modeling the case: a shared core means the
battery inside it is limited by wrist size (~500 mAh in the references
checked), not by the pad's roomier case. Likely shape: smaller battery in the
core, desk base charging/powering it. To be decided with the real board and
battery in hand.

## Layers

```
agent (wherever it runs) → local service → device
```

1. **Agents** keep running where they already run. They emit state changes
   and approval requests through hooks/integrations.
2. **Local service** aggregates state from one or more agents, applies
   priority, and speaks the device protocol. It is the only component that
   needs credentials; the device never holds agent tokens.
3. **Device** stays dumb and fast: renders states, shows notifications,
   captures taps, reports heartbeat.

## States

Five states, readable from across the desk, with priority
`calling > working > done > error > sleeping` (exact priority to be tuned in
the prototype):

| State | Meaning |
|---|---|
| Working | Agent is busy; do not disturb |
| Sleeping | Idle / no heartbeat recently |
| Calling | Agent needs the human now |
| Done | Task finished |
| Error | Something failed and needs a look |

A missing heartbeat dims or blanks the screen instead of showing stale state.

## Physical approval

- An agent that needs a yes/no sends an approval request; the device shows
  what is being asked and the human taps approve or reject.
- Approvals are **approve-once**: one tap authorizes that single action, not
  a class of actions.
- Sensitive actions are never approved on the gadget alone; they require
  confirmation in the agent's own surface too.
- Requests expire; an expired request cannot be approved late.

## Power

Power management is designed on the pad so it migrates to the wrist: dim when
idle, blank without heartbeat, wake on touch or IMU motion. A round LCD watch
will have short autonomy with the screen on — this is an agent companion, not
a multi-day smartwatch, and the UX should say so honestly.

## Privacy

No camera and no microphone in v1, by design. The device displays agent
state; it does not sense the room.

## References and credits

Built in the open, learning from prior open work. Code is reused only where
the license allows, with credit; everything else is reference only.

- Muse Gadget SDK (Apache-2.0) — https://github.com/facebookincubator/muse-gadget-sdk
  Optional path for this board; not a dependency, and no third-party brand
  enters the product.
- claude-status-display (MIT) — https://github.com/alessiogianello/claude-status-display
  State priority, heartbeat, JSON protocol, board quirks.
- Cybergotchi (code MIT, case CC BY 4.0) — https://github.com/AGKDesigns/cybergotchi
  Real dimensions and battery management for the same board; LiPo polarity
  warning.
- claude-desktop-buddy-esp32 (MIT) — https://github.com/movecall/claude-desktop-buddy-esp32
  Physical approval concept.
- Watch-case and other non-commercial or unverified-license designs found
  during research are used as measurement reference only and are **not**
  copied into this repository. Our case and identity are our own.
