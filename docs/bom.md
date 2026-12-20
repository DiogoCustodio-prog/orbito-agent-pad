# Bill of materials — 1 unit (pad v1 prototype)

Prices are intentionally not listed: they change by country, store and week.
Check current prices before buying; nothing here is a purchase recommendation
or a sale offer.

## Electronics

| # | Item | Qty | Notes |
|---|---|---:|---|
| 1 | Waveshare ESP32-S3-Touch-LCD-1.28 | 1 | 1.28" round touch LCD 240×240, 6-axis IMU, Li-ion charging, USB-C. A spare board is handy for prototyping. |
| 2 | LiPo battery 3.7 V, protected, JST connector | 1 | Capacity depends on the case. The removable core is limited by wrist size (~500 mAh in references checked); a desk-only build can use more. **Verify connector and polarity before connecting — see warning below.** |
| 3 | USB-C data cable | 1 | Must be a data cable, not charge-only. |

## Case and assembly

| # | Item | Qty | Notes |
|---|---|---:|---|
| 4 | Printed desk case, matte PETG (preferred) or PLA | 1 | ~80–120 g. PETG for a device that runs warm and takes snap fits. STL files land in `hardware/` with the first printed prototype. |
| 5 | Brass heat-set inserts M2/M3 + M2/M3 screws | 1 small kit | Sized to the case design. |
| 6 | Adhesive rubber feet | 4 | Desk pad only. |
| 7 | Standard ready-made watch strap, 22 mm, with spring bars | 1 | Watch phase only. Off-the-shelf; never printed. |

## Bench (once, not per unit)

- Calipers, multimeter, precision screwdrivers
- Soldering iron only if the battery connector requires it
- 3D printer (own or a print-on-demand service) for the case

## ⚠️ Battery warning

LiPo connector polarity is **not standardized**. Before connecting any cell:
confirm the board's connector type, check +/− with a multimeter, and only use
cells with a protection circuit. A reversed LiPo can destroy the board or
worse. Test USB-C charging on the first unit before closing the case.
