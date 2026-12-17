# Team B: Electronics & Embedded

Electronics of the **CO2-Monitoring Quadcopter**, a Young Engineers Club project held at HSBI (Hochschule Bielefeld), November 2026 to January 2027.

Team B chooses and connects the drone's electronics: motors, ESC, batteries, flight controller, GPS, radio receiver and the CO2 measurement system (ESP32 + CO2 sensor).

**Team B:** Akein (coordinator), Athul, Nigel

## Folders
| Folder | Content |
|---|---|
| [block-diagram](block-diagram/) | Detailed electronics block diagram (v3.1) and review notes |
| [calculations](calculations/) | Thrust, weight, current and flight time estimate |
| [parts](parts/) | Parts list, part comparison and datasheet links |
| [firmware](firmware/) | ESP32 code for the CO2 sensor |
| [docs](docs/) | Safety checklist |

## Current design (17.12.2026)
- **Propellers:** 10 x 4.5 inch
- **Motors:** 4 x 2212 1000KV
- **ESC:** FlyingRC 45A AM32 (4-in-1)
- **Flight controller:** MicoAir H743 V2 running ArduPilot
- **Main battery:** 3S LiPo (5000, 6000 or 8000 mAh, not decided yet), powers only the ESC and motors
- **Electronics battery:** 2S LiPo, about 1000 mAh, powers the flight controller, receiver, GPS, ESP32 and CO2 sensor
- **CO2 measurement:** Sensirion SCD30 + ESP32, saved with GPS position and time on a microSD card

All parts are proposals and have not been ordered yet.
