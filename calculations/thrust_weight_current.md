# Thrust, weight, current and flight time

**Status:** estimate, 17.12.2026. Design: 10 x 4.5" propellers, 4 x 2212 1000KV motors, 3S main battery, separate 2S electronics battery.

## Method
1. Add up the weight of all parts and add a 10 % safety margin.
2. Check the thrust: the motors together must lift at least **2 times** the take-off weight (thrust-to-weight ratio of at least 2:1).
3. Estimate the hover power from the motor's test data. Power rises with thrust^1.5:
   `P_hover = P_test x (T_hover / T_test)^1.5`
4. Current = power / battery voltage (11.1 V).
5. Flight time = 80 % of the battery's energy / (hover power x 1.2). The extra 20 % is for wind and movement.

**Motor test data** (2212 1000KV, 10 x 4.5" prop, 11.1 V): 885 g thrust, 15.6 A, 173 W.

## Weight
| Component | Weight (g) | Source |
|---|---|---|
| Frame, 3D-printed | 400 | Assumption, Team A to confirm |
| Main battery, 3S | 346 / 420 / 560 | 5000 mAh: manufacturer; 6000 and 8000 mAh: estimates |
| 4 motors, 2212 1000KV | 208 | 4 x 52 g, estimate |
| Wiring, XT60 plug, capacitor | 50 | Estimate |
| 4 propellers | 40 | Estimate |
| Electronics battery, 2S 1000 mAh | 55 | Estimate |
| Flight controller + ESC | 35 | Estimate |
| Screws and standoffs | 30 | Estimate |
| ESP32 + microSD reader | 15 | Estimate |
| GPS + compass | 10 | Datasheet, rounded up |
| CO2 sensor (SCD30) + cable | 10 | Datasheet, rounded up |
| RC receiver + cable | 5 | Datasheet, rounded up |
| **Everything except frame and main battery** | **458** | |

## Results
| Main battery | Weight with 10 % margin | Weight force | Thrust-to-weight | Hover power (motors) | Hover current | Flight time |
|---|---|---|---|---|---|---|
| 3S 5000 mAh | 1324 g | 13.0 N | 2.67:1 | 158 W | 14.3 A | about 14 min |
| 3S 6000 mAh | 1406 g | 13.8 N | 2.52:1 | 173 W | 15.6 A | about 15.5 min |
| 3S 8000 mAh | 1560 g | 15.3 N | 2.27:1 | 202 W | 18.2 A | about 17.5 min |

## Thrust as a force
- Maximum thrust per motor: 0.885 kg x 9.81 m/s^2 = **8.68 N**
- All four motors: **34.7 N**
- To hover, the thrust must equal the weight force (13.0 to 15.3 N). The rest is reserve for climbing and wind.

## Maximum current
- Full throttle: 4 x 15.6 A = **62.4 A**
- ESC rating: 45 A per motor, so about 3 times the margin
- Battery load: 12.5C (5000 mAh), 10.4C (6000 mAh), 7.8C (8000 mAh). Normal 3S batteries are rated 25C to 60C.

## Electronics battery (2S, 7.4 V, about 1000 mAh)
- Load (worst case): flight controller, receiver, GPS, ESP32, CO2 sensor and microSD card, about 4 to 5 W
- Runtime: about **1 to 1.5 hours**, much longer than one flight
- The flight controller needs at least 6 V. Set a low-voltage warning, because a nearly empty 2S battery gives about 6.4 V.

## Maximum frame weight
For a ratio of 2:1, the take-off weight may be at most 3540 g / 2 = 1770 g (1609 g before the margin). So the frame may weigh at most:
- **805 g** with 3S 5000 mAh
- **731 g** with 3S 6000 mAh
- **591 g** with 3S 8000 mAh

## Open points
- [ ] Get the real frame weight from Team A
- [ ] Decide the main battery size
- [ ] Weigh the real parts when they arrive and update this estimate
- [ ] Measure one motor's thrust and current, especially with our own propellers

## Sources
- Battery (Gens Ace 3S 5000 mAh): https://gensace.de/products/gens-ace-g-tech-5000mah-11-1v-60c-3s1p-short-size-lipo-with-xt60-plug
- SCD30: https://sensirion.com/products/catalog/SCD30
