# Electrical wiring diagram (v5)

![Electrical wiring diagram v5](wiring_v5.png)

**Version:** v5, 18.12.2026. Based on v4, which merged Tapiwa's wiring schematic with Athul's block diagram v3.1.

## What the diagram shows
- Every connection with pins, voltages, wire sizes and connectors, in three parts: power and propulsion, flight control, payload and sensing.
- **One 3S LiPo battery (5000 mAh, 11.1 V) powers everything:**
  - XT60 (12 AWG) → 4-in-1 ESC, with the 680 µF 35 V capacitor that comes with the ESC → 4 motors (3 phase wires each, 18 AWG).
  - ESC → flight controller over the 8-pin SH1.0 cable. **All 8 pins are connected:** VBAT (power for the flight controller), GND, current sensor, telemetry and the M1–M4 motor signals (DShot).
  - Flight controller's 5 V output → GPS (UART3 + I2C) and receiver (UART6, CRSF).
  - 3S (22 AWG, soldered to the ESC battery pads) → Pololu D24V10F5 5 V regulator → ESP32 and SCD30.
- The ESP32 only **receives** MAVLink data from the flight controller (TX4 → GPIO16, 115200 baud; its own TX pin is not connected), so it cannot send flight commands. It combines CO2, GPS position and time and saves them to the microSD card (SPI).
- SCD30 on I2C (GPIO21 SDA, GPIO22 SCL, address 0x61), SEL tied to GND.
- All grounds are joined.
- Motor numbers and directions follow ArduPilot's Quad-X layout: M1 front right CCW, M2 rear left CCW, M3 front left CW, M4 rear right CW.

## What changed
### v4 (17.12.2026): merge of Tapiwa's and Athul's diagrams
- Added the missing ESC ↔ flight controller signal lines (M1–M4, current, telemetry). Before, only the power harness was drawn.
- Each motor has 3 phase wires, not 2.
- Updated currents and wire sizes for the 1000KV motors: 62.4 A in total, 15.6 A per motor, 18 AWG motor wires.

### v5 (18.12.2026): one battery instead of two
- **Removed the separate 2S electronics battery**, its power switch and XT30 lead.
- **Pin 1 (VBAT) of the ESC cable is connected again.** The flight controller gets its power, the battery voltage and the current through that one cable, so the low-battery failsafe watches the battery that drives the motors.
- **New payload regulator: Pololu D24V10F5** (up to 36 V in, 5 V 1 A out). The S7V8F5 used before only takes 11.8 V and would be damaged by a full 3S battery (12.6 V).

**Why one battery is better:** with two batteries, the flight controller measured the 2S battery and not the motor battery, and a flat or unplugged 2S battery would switch off the flight controller in the air. One battery saves about 55 g and about 18 EUR, and the regulator loses only about 0.3 W. The electronics use about 2–3 W compared with about 125 W for hovering.

## To check before connecting or flying
- [ ] **Compare the connector pinouts** of the MicoAir H743 V2 ESC port and the FlyingRC ESC cable. A wrong pin order can destroy both boards.
- [ ] **Check in the MicoAir manual** that VBAT on the ESC connector is the flight controller's power input, and how much current its 5 V output can supply.
- [ ] **Set up the battery monitor** in ArduPilot (analog voltage and current from the ESC cable) and test the low-battery warning.
- [ ] **MAVLink stream rates:** the ESP32 never asks for data, so set the stream-rate parameters for the serial port it uses so the flight controller sends position and time on its own.
- [ ] **Check every motor's spin direction** with the props off (ArduPilot motor test). Swap any 2 phase wires of a motor that spins the wrong way.

## Older versions
- v3.1 by Athul (17.12.2026), two batteries: [image](https://github.com/user-attachments/assets/274ecfe7-fce4-49a9-8182-02b7ccecaee9)
