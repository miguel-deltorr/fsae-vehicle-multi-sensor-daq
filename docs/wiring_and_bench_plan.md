# Wiring & Bench Test Plan

## Target Circuit (Arduino UNO R3)
- **Analog Channel (`A0`):** Voltage divider / analog sensor input + `0.1 uF` decoupling cap across sensor `5V` and `GND`
- **Digital Sensor (`D2`):** DHT11 data pin (with pull-up resistor as required by module)
- **Common Ground:** Shared `GND` rail across Arduino, sensors, and breadboard

## Bench Verification Steps
1. Verify `5V` and `GND` rails before connecting signal pins.
2. Flash `firmware/daq_logger.ino` and confirm `115200` baud CSV output in Serial Monitor.
3. Run `python/logger.py` to capture a short baseline CSV into `data/`.

## Bench Notes (Arduino UNO R3 + Elegoo Kit)
- **Baud Rate:** Serial Monitor must be set to `115200` baud to match `Serial.begin(115200)` (a `9600` baud mismatch causes garbled output).
- **DHT11 Cadence:** Initial readings show `nan` until `DHT_INTERVAL_MS` (`2000 ms`) elapses and the sensor stabilizes.
- **Analog Input (`A0`):** 10k potentiometer wired across `5V` and `GND` with wiper to `A0`; verify shared `5V`/`GND` rails and solid pin seating if `a0_raw` stays near mid-scale.
