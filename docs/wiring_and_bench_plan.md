# Wiring & Bench Test Plan

## Target Circuit (Arduino UNO R3)
- **Analog Channel (`A0`):** Voltage divider / analog sensor input + `0.1 uF` decoupling cap across sensor `5V` and `GND`
- **Digital Sensor (`D2`):** DHT11 data pin (with pull-up resistor as required by module)
- **Common Ground:** Shared `GND` rail across Arduino, sensors, and breadboard

## Bench Verification Steps
1. Verify `5V` and `GND` rails before connecting signal pins.
2. Flash `firmware/daq_logger.ino` and confirm `115200` baud CSV output in Serial Monitor.
3. Run `python/logger.py` to capture a short baseline CSV into `data/`.
