# Detailed electronics block diagram (v3.1)

![Detailed electronics block diagram v3.1](<img width="3524" height="2044" alt="image" src="https://github.com/user-attachments/assets/274ecfe7-fce4-49a9-8182-02b7ccecaee9" />
)

**Version:** v3.1 draft, 17.12.2026. Diagram by Athul (Team B).

## What the diagram shows
- Every connection with pins, voltages, wire sizes and connectors.
- **Two separate batteries:**
  - **Main battery (3S LiPo, 11.1 V):** powers only the 4-in-1 ESC and the four motors.
  - **Electronics battery (2S LiPo, 7.4 V, about 1000 mAh, with power switch):** powers the flight controller, and through a Pololu S7V8F5 5 V regulator the ESP32 and the SCD30 CO2 sensor.
- Pin 1 (VBAT) of the ESC cable is removed, so the two batteries never connect. All grounds are shared.
- The flight controller reads the main battery voltage through ESC telemetry.
- The ESP32 only **receives** MAVLink data from the flight controller (its TX pin is not connected), so it cannot send flight commands. It combines CO2, GPS position and time and saves them to the microSD card.

## Review notes (17.12.2026)

### Needs fixing
- [ ] **Current values are from the old 920KV motors.** The diagram says 38 A max and up to 9.5 A per motor. The 2212 1000KV motors draw up to **15.6 A per motor and 62.4 A in total**. The 12 AWG battery cable is fine for this. Use **18 AWG** for the motor wires, not 20 AWG.

### To check before connecting or flying
- [ ] **Compare the connector pinouts** of the MicoAir H743 V2 (ESC port) and the FlyingRC 45A ESC cable. A wrong pin order can destroy both boards.
- [ ] **Test main battery monitoring through ESC telemetry.** The low-battery warning for the main battery depends on it.
- [ ] **The flight controller now depends on the 2S battery.** If it runs flat, or the switch or a plug comes loose, the drone falls. Check both batteries before every flight and mount the switch so it cannot be knocked off.
- [ ] **Set a low-voltage warning for the 2S battery.** The flight controller needs at least 6 V, and a nearly empty 2S battery gives about 6.4 V.
- [ ] **MAVLink stream rates:** because the ESP32 never asks for data, set the stream-rate parameters for the serial port it uses in ArduPilot so the flight controller sends position and time on its own.

### Is a 2S 1000 mAh electronics battery enough?
**Yes.** It stores about 7.4 Wh. The flight controller, receiver, GPS, ESP32, CO2 sensor and microSD card draw about 4-5 W in the worst case, so it lasts roughly **1 to 1.5 hours**, much longer than a flight of about 15 minutes.

Weight: a 2S 1000 mAh battery weighs about 50-60 g, compared with about 25 g for the 1S battery assumed earlier, so the weight estimate increases by about 30 g.

## Open questions
- Are these the final parts? (Nigel)
- Battery size for the main battery: 3S 5000, 6000 or 8000 mAh?
