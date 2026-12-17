# Parts list

Prices checked on 6 December 2026. **Nothing is ordered yet.**

| Part | Model | Price (EUR) | Weight (g) | Status | Link |
|---|---|---|---|---|---|
| Flight controller | MicoAir H743 V2 | 57.69 | | Planned | [Rotorama](https://www.rotorama.com/product/micoair-h743-v2) |
| ESC, 4-in-1 | FlyingRC 45A AM32 | 30.69 | | Planned | [Rotorama](https://www.rotorama.com/product/flyingrc-4in1-am32-esc-45a) |
| Motors (4) | 2212 1000KV | about 40, estimate | 4 x 52 | Seller not found yet | |
| Propellers | 10 x 4.5" (or our own) | about 12, estimate | 4 x 10 | Planned | |
| Main battery | 3S LiPo, size not decided | 60.99 (5000 mAh) | 346 (5000 mAh) | Planned | [Gens Ace](https://gensace.de/products/gens-ace-g-tech-5000mah-11-1v-60c-3s1p-short-size-lipo-with-xt60-plug) |
| Electronics battery | 2S LiPo, about 1000 mAh | | about 55 | Planned | |
| 5 V regulator | Pololu S7V8F5 | | | Planned | |
| GPS + compass | HGLRC M100-5883 | 18.09 | 10 | Planned | [Rotorama](https://www.rotorama.com/product/hglrc-m100-5883-gps-s-kompasem) |
| RC receiver | RadioMaster RP1 (ELRS 2.4 GHz, EU-LBT version) | 22.96 | 5 | Planned | |
| CO2 sensor | Sensirion SCD30 | 35.11 | 10 | Planned | [Sensirion](https://sensirion.com/products/catalog/SCD30) |
| Microcontroller | ESP32 DevKitC / NodeMCU | 7.00 | | Planned | [BerryBase](https://www.berrybase.de/en/esp32-nodemcu-development-board) |
| microSD reader | Compact SPI module, 3.3 V | 0.90 | | Planned | [BerryBase](https://www.berrybase.de/en/micro-sd-card-reader-modul-mit-spi-schnittstelle-kompakt) |

Not included: remote control (about 85 EUR) and LiPo charger (about 40 EUR). We plan to borrow these, because they would take the total over the 350 EUR budget.

## Why these parts
- **Motors, 2212 1000KV with 10-inch props:** large, slow propellers need much less power to hover than small 5-inch ones (about 160 W instead of about 230 to 260 W), which gives about 14 to 18 minutes of flight instead of 5 to 6. The 1000KV motors give 885 g of thrust each, enough for a larger battery. The earlier 920KV motors (642 g) were too close to the weight limit.
- **ESC, 4-in-1:** one board instead of four reduces weight and wiring and has a current sensor. If one channel is damaged, the whole board must be replaced. 45 A per motor is about 3 times the 15.6 A that the motors draw.
- **Flight controller, MicoAir H743 V2:** runs ArduPilot, which Team C uses in its simulation, and accepts 2S to 6S batteries. The SpeedyBee F405 was not in stock at the EU shops we checked.
- **Two batteries:** the 3S main battery only powers the motors. A separate 2S battery powers the flight controller and the measurement system, so motor noise and power problems are kept away from the electronics.
- **CO2 sensor, SCD30 instead of SCD41:** both measure real CO2. The SCD30 is more accurate at outdoor levels (about +/-43 ppm compared with +/-61 ppm at 420 ppm) and reacts about 3 times faster, so we need about 1 minute per measuring point instead of about 3. Cheap gas sensors such as the MQ-135 or CCS811 only estimate CO2 and are not suitable.

## Datasheets and product pages
- SCD30 CO2 sensor: https://sensirion.com/products/catalog/SCD30
- SCD41 CO2 sensor (alternative): https://sensirion.com/products/catalog/SCD41
- MicoAir H743 V2: https://www.rotorama.com/product/micoair-h743-v2
- FlyingRC 45A AM32 ESC: https://www.rotorama.com/product/flyingrc-4in1-am32-esc-45a
- HGLRC M100-5883 GPS: https://www.rotorama.com/product/hglrc-m100-5883-gps-s-kompasem
