# Weight, thrust, current and flight time

**Status:** 18.12.2026, for wiring diagram v5 (one 3S 5000 mAh battery). Weights come from the parts list; about 75 g of small parts are estimates.

## Method
1. Add up the weight of all parts.
2. Check the thrust: the motors together must lift at least **2 times** the take-off weight, plus a 10 % margin.
3. Hover power from the motor's test data. Power rises with thrust^1.5:
   `P_hover = motors x P_max x (T_hover / T_max)^1.5`
4. Add the electronics (about 2.5 W, through regulators that are about 88 % efficient).
5. Current = power / battery voltage (11.1 V).
6. Flight time = 80 % of the battery's energy / (hover power x 1.2). The extra 20 % is for wind, climbing and moving.

**Motor test data** (A2212 1000KV, 10 x 4.5" prop, 11.1 V): 885 g thrust, 15.6 A, 173 W at full throttle.

## Weight
| Part | Qty | Each (g) | Total (g) | Source |
|---|---|---|---|---|
| Battery, 3S 5000 mAh | 1 | 346 | 346 | Manufacturer |
| Motors | 4 | 49 | 196 | Shop |
| Propellers | 4 | 9.8 | 39.2 | Shop |
| 4-in-1 ESC | 1 | 16.6 | 16.6 | Shop |
| ESC capacitor + XT60 lead | 1 | 14 | 14 | Estimate |
| Prop adapters | 4 | 3 | 12 | Estimate |
| ESP32 | 1 | 10 | 10 | Shop (with packaging) |
| Flight controller | 1 | 9 | 9 | Shop |
| GPS + compass | 1 | 7.7 | 7.7 | Shop |
| microSD module | 1 | 5 | 5 | Shop (with packaging) |
| SCD30 | 1 | 4 | 4 | Estimate |
| RC receiver | 1 | 2.2 | 2.2 | Manufacturer |
| 5 V regulator | 1 | 1 | 1 | Manufacturer |
| microSD card | 1 | 0.5 | 0.5 | |
| Wires, heat shrink, jumpers | | | 35 | Estimate |
| Standoffs and screws | | | 8 | Estimate |
| Battery strap | | | 5 | Estimate |
| **Everything except the frame** | | | **711** | |
| Frame, 3D-printed | | | 400 | Assumption, Team A to confirm |
| **Take-off weight** | | | **1111** | |

## Results (400 g frame)
| | Value |
|---|---|
| Take-off weight | 1111 g (10.9 N) |
| Maximum thrust | 4 x 885 g = 3540 g = **34.7 N** |
| Thrust-to-weight | **3.19 : 1** (target 2 : 1) |
| Hover thrust per motor | 278 g, 31 % of maximum |
| Hover power | 122 W (motors) + 3 W (electronics) = **125 W** |
| Hover current | **11.2 A** from the battery, 2.7 A per motor |
| Battery energy | 55.5 Wh, of which 44.4 Wh usable (80 %) |
| **Flight time** | **about 17.8 min** (with 20 % reserve) |
| Measuring points per flight | about 14 (1 min each, 3 min for take-off, moving and landing) |
| Full-throttle current | 4 x 15.6 A = 62.4 A |
| Battery maximum current | 60C x 5 Ah = 300 A |
| ESC headroom | 45 A / 15.6 A = 2.9 times |
| **Maximum frame weight** | **about 900 g** (keeps 2 : 1 + 10 % margin) |

## Flight time by frame weight
| Frame | Take-off weight | Thrust-to-weight | Hover power | Flight time |
|---|---|---|---|---|
| 300 g | 1011 g | 3.50 | 108 W | 20.5 min |
| 400 g | 1111 g | 3.19 | 125 W | 17.8 min |
| 500 g | 1211 g | 2.92 | 141 W | 15.7 min |
| 600 g | 1311 g | 2.70 | 159 W | 14.0 min |
| 700 g | 1411 g | 2.51 | 177 W | 12.5 min |

## If the motors are weaker
Sellers of the cheaper A2212 motors give about **800 g** thrust per motor. With 800 g and a 400 g frame:
- Thrust-to-weight: about **2.9 : 1**
- Flight time: still about **17.7 min**
- Maximum frame weight drops to about **745 g**

The generic A2212/13T is rated about 12–13 A for 60 s and 150 W. Hovering only needs about 2.7 A per motor, but avoid long full-throttle climbs.

## Why one 3S battery (v5)
- The motors need 3S: on 2S they would give only about 44 % of the thrust.
- A higher voltage means less current for the same power, so less is lost in wires and connectors.
- Stepping 11 V down to 5 V with a switching regulator loses only about 0.3 W. Carrying a separate 50 g 2S battery would cost about 9 W more hover power.

## Open points
- [ ] Get the real frame weight from Team A
- [ ] Weigh the real parts when they arrive and update this estimate
- [ ] Measure one motor's thrust and current on a scale

## Sources
- Battery (Gens Ace 3S 5000 mAh): https://gensace.de/products/gens-ace-g-tech-5000mah-11-1v-60c-3s1p-short-size-lipo-with-xt60-plug
- Flight controller and ESC sizes and weights: https://www.rotorama.com/product/micoair-h743-v2, https://www.rotorama.com/product/flyingrc-4in1-am32-esc-45a
- Pololu D24V10F5: https://www.pololu.com/product/2831
