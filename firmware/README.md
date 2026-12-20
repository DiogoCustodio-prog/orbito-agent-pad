# Firmware

Device firmware for the Orbito core (ESP32-S3, round touch LCD 240×240).
In progress — first milestone: base face + touch reaction + the 5 states
(see [docs/architecture.md](../docs/architecture.md)).

No credentials live in the firmware or this repository. The local service
holds agent tokens; the device only receives state and approval requests.
