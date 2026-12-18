# Team B: Electronics & Embedded

Electronics of the **CO2-Monitoring Quadcopter**, a Young Engineers Club project held at HSBI (Hochschule Bielefeld), November 2026 to January 2027.

Team B chooses and connects the drone's electronics: motors, ESC, battery, flight controller, GPS, radio receiver and the CO2 measurement system (ESP32 + CO2 sensor).

**Team B:** Akein (coordinator), Athul, Nigel, Tapiwa

## Folders
| Folder | Content |
|---|---|
| [block-diagram](block-diagram/) | Electrical wiring diagram (v5) and what changed |
| [calculations](calculations/) | Weight, thrust, current and flight time |
| [parts](parts/) | Order list, part sizes and weights, datasheet links |
| [firmware](firmware/) | ESP32 code for the CO2 sensor |
| [docs](docs/) | Safety checklist |

## Current design (v5, 18.12.2026)
- **One battery:** 3S LiPo 5000 mAh (Gens Ace G-Tech, XT60) powers the whole drone
- **Propellers:** 10 x 4.5 inch, 2 CW + 2 CCW
- **Motors:** 4 x A2212/13T 1000KV
- **ESC:** FlyingRC 45A AM32 (4-in-1), with the 680 µF capacitor it comes with
- **Flight controller:** MicoAir H743 V2 running ArduPilot, powered from the 3S through the ESC cable
- **Payload power:** Pololu D24V10F5 5 V regulator, fed from the 3S
- **CO2 measurement:** Sensirion SCD30 + ESP32, saved with GPS position and time on a microSD card

**Key numbers (400 g frame assumed):** take-off weight about 1111 g, thrust-to-weight 3.2:1, about 18 min flight time, about 14 measuring points per flight. See [calculations](calculations/).

**Budget:** about 306 EUR plus the motors, out of 350 EUR. See [parts](parts/).

Nothing is ordered yet.
