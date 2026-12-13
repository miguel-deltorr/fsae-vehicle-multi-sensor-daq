# Post-Finals Bench & DAQ Checklist

- [ ] Wire `A0` analog input + `0.1 uF` decoupling capacitor and `D2` DHT11 on breadboard
- [ ] Update `firmware/daq_logger.ino` to use `config.h` constants and multi-sample averaging
- [ ] Run `python/logger.py` to capture live serial telemetry into `data/`
- [ ] Run `python/analyze.py` on captured data and verify noise/ripple metrics
- [ ] Transition to ESP32-S3 HackHive 2027 telemetry prototype
