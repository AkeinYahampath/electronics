# Parts list (order list)

Updated 18.12.2026 for wiring diagram v5 (one 3S battery). Prices checked on 6 or 17 December 2026. **Nothing is ordered yet.**

## Electronics
| Part | Model | Qty | Unit price (EUR) | Size (mm) | Weight each (g) | Shop |
|---|---|---|---|---|---|---|
| Flight controller | MicoAir H743 V2 (ArduPilot) | 1 | 60.09 | 36 x 36 x 8, holes 30.5 x 30.5 | 9 | [Rotorama](https://www.rotorama.com/product/micoair-h743-v2) |
| ESC, 4-in-1 | FlyingRC AM32 45 A | 1 | 30.69 | 45 x 45 x 5.5, holes 30.5 x 30.5 | 16.6 | [Rotorama](https://www.rotorama.com/product/flyingrc-4in1-am32-esc-45a) |
| Motors | A2212/13T 1000KV, 3.17 mm shaft (Qwinout 4-pack with mounts and prop adapters) | 4 | price to check | Ø27.5 x 27, shaft 3.17 x 40 | about 49 | [Amazon](https://www.amazon.de/-/en/Qwinout-Brushless-Outrunner-Multi-copter-Quadcopter/dp/B07CV8WH2F) |
| Propellers CW | 10 x 4.5" (1045) CW pair, HQProp | 1 pair | 6.40 | Ø254, hub 7.8 thick | 9.8 | [RobotShop EU](https://eu.robotshop.com/products/10-x-45-black-multi-rotor-cw-propeller-pair) |
| Propellers CCW | 10 x 4.5" (1045) CCW pair, HQProp | 1 pair | 6.40 (estimate) | Ø254, hub 7.8 thick | 9.8 | [RobotShop EU](https://eu.robotshop.com/products/10-x-45-black-multi-rotor-ccw-propeller-pair) |
| Battery | Gens Ace G-Tech 3S 5000 mAh 60C, XT60 | 1 | 60.99 | 130 x 45 x 28 | 346 | [Gens Ace DE](https://gensace.de/products/gens-ace-g-tech-5000mah-11-1v-60c-3s1p-short-size-lipo-with-xt60-plug) |
| 5 V regulator (payload) | Pololu D24V10F5, up to 36 V in, 5 V 1 A out | 1 | 8.30 | 18 x 13 x 3.5 | 1 | [BerryBase](https://www.berrybase.de/pololu-5v-1a-step-down-spannungsregler-d24v10f5) |
| GPS + compass | HGLRC M100-5883 | 1 | 18.09 | 21 x 21 x 8 | 7.7 | [Rotorama](https://www.rotorama.com/product/hglrc-m100-5883-gps-s-kompasem) |
| RC receiver | RadioMaster RP1 ELRS 2.4 GHz (EU LBT) | 1 | 22.96 | 13 x 11 x 3, + 65 mm antenna | 2.2 | shop to find |
| CO2 sensor | Sensirion SCD30 | 1 | 35.11 | 35 x 23 x 7 (check datasheet) | about 4 | [Sensirion](https://sensirion.com/products/catalog/SCD30) (via distributors) |
| Microcontroller | ESP32 NodeMCU / DevKitC (WROOM) | 1 | 7.00 | about 52 x 28 (check) | about 10 | [BerryBase](https://www.berrybase.de/en/esp32-nodemcu-development-board) |
| microSD module | SPI microSD reader, 3.3 V | 1 | 0.90 | 45 x 24 x 8 | about 5 | [BerryBase](https://www.berrybase.de/en/micro-sd-card-reader-modul-mit-spi-schnittstelle-kompakt) |
| microSD card | 8–16 GB, FAT32, for the ESP32 log | 1 | about 5 | 15 x 11 x 1 | 0.5 | any |

## Wiring and small parts (estimates)
| Part | Qty | Price (EUR) | Note |
|---|---|---|---|
| Silicone wire 18, 22 and 24 AWG, about 1 m each | 1 | about 8 | 12 AWG battery lead comes with the ESC; 22 AWG for the 3S line to the regulator |
| Heat shrink set | 1 | about 4 | |
| Dupont jumper wires | 1 | about 3 | ESP32, SCD30 and SD module |
| M3 nylon standoffs and screws | 1 | about 5 | Ask Team A whether the frame comes with them |
| Battery straps | 2 | about 2 each | |
| Shipping (Rotorama, RobotShop, BerryBase, Gens Ace, Amazon) | | about 25 | Order from as few shops as possible |

## Not bought: borrow from the club
- Remote control (ELRS 2.4 GHz), about 85 EUR. The receiver must match it.
- LiPo balance charger for 3S, about 40 EUR.

## Total
About **306 EUR plus the motors**, out of a 350 EUR budget (the budget also covers filament). With the Funduino motors (4 x 7.31 EUR, out of stock) the total was 335.17 EUR.

## Removed in v5
- 2S 1000 mAh electronics battery, power switch and XT30 lead (one battery now powers everything)
- Pololu S7V8F5 regulator (only takes up to 11.8 V; a full 3S battery is 12.6 V)
- Separate capacitor (the ESC comes with a 680 µF 35 V capacitor and an XT60 lead)

## Why these parts
- **Motors, A2212 1000KV with 10-inch props:** large, slow propellers need much less power to hover than small 5-inch ones, which gives about 14 to 18 minutes of flight instead of 5 to 6. Test data: about 885 g thrust per motor on 3S; sellers of the cheaper motors give about 800 g. These motors are rated about 12–13 A for 60 s, so avoid long full-throttle climbs. Check that all four are marked 1000KV when they arrive.
- **CW and CCW propellers:** each spinning prop twists the drone the other way. Two CW and two CCW props cancel this, and the flight controller turns the drone by speeding up one pair and slowing the other.
- **ESC, 4-in-1:** one board instead of four reduces weight and wiring and has a current sensor. 45 A per motor is about 3 times the 15.6 A the motors draw.
- **Flight controller, MicoAir H743 V2:** runs ArduPilot, which Team C uses in its simulation, and accepts 2S to 6S batteries. The SpeedyBee F405 was not in stock at the EU shops we checked.
- **One 3S battery:** the flight controller measures the battery that drives the motors, nothing can switch the flight controller off in the air, and it saves about 55 g and 18 EUR compared with a separate 2S battery.
- **CO2 sensor, SCD30 instead of SCD41:** both measure real CO2. The SCD30 is more accurate at outdoor levels (about ±43 ppm compared with ±61 ppm at 420 ppm) and reacts about 3 times faster, so we need about 1 minute per measuring point instead of about 3. Cheap gas sensors such as the MQ-135 or CCS811 only estimate CO2 and are not suitable.

## Datasheets and product pages
- SCD30 CO2 sensor: https://sensirion.com/products/catalog/SCD30
- MicoAir H743 V2: https://www.rotorama.com/product/micoair-h743-v2
- FlyingRC 45A AM32 ESC: https://www.rotorama.com/product/flyingrc-4in1-am32-esc-45a
- HGLRC M100-5883 GPS: https://www.rotorama.com/product/hglrc-m100-5883-gps-s-kompasem
- Pololu D24V10F5: https://www.pololu.com/product/2831
- RadioMaster RP1 manual: https://cdn.shopify.com/s/files/1/0609/8324/7079/files/RP1_User_Manual.pdf
