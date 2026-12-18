# Safety checklist

## LiPo batteries
- [ ] Charge only with a LiPo charger, in a LiPo bag, and never leave charging batteries alone
- [ ] Never charge or use a battery that is swollen, dented or damaged
- [ ] Store batteries at storage voltage (about 3.8 V per cell) in a fireproof bag or box
- [ ] Never let a cell drop below about 3.3 V when flying
- [ ] Check that the XT60 plug is the right way round before connecting

## Before connecting new electronics
- [ ] Compare the connector pinouts (flight controller and ESC) before plugging in
- [ ] Check that the 5 V regulator for the ESP32 and SCD30 is the D24V10F5 (rated up to 36 V), not a regulator that only takes 11.8 V
- [ ] Check the polarity of the 3S line to the regulator: the D24V10F5 has no reverse-voltage protection
- [ ] Check for short circuits with a multimeter before connecting a battery for the first time
- [ ] **Props off** for all tests on the bench

## Before every flight
- [ ] Battery fully charged (about 12.6 V)
- [ ] All plugs and batteries secured
- [ ] Propellers tight and without cracks; throw away any propeller that has a crack or has hit something
- [ ] Low-voltage warning and failsafe set for the 3S battery
- [ ] Motor directions checked (M1, M2 CCW; M3, M4 CW) and matching CW/CCW props fitted
- [ ] GPS lock before take-off
- [ ] Nobody near the drone or in line with the propellers when arming

## Testing our own propellers
- [ ] Test on a shielded thrust stand, with eye protection and supervision
- [ ] Increase the power slowly and check for cracks after each run
- [ ] Use a commercial set for the first flights
