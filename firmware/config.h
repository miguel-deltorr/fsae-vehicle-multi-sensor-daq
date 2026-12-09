//centralizes pin assignment, loop timing intervals, serial baud rate, and ADC
//IF BUGS OCCUR, can calibrate/change parameters in config
//organized file, will adjust constants here rather hardcoding magic numbers inside the main sampling loop

#ifndef DAQ_CONFIG_H
#define DAQ_CONFIG_H

// Pin assignments
#define DHT_PIN 2
#define DHT_TYPE DHT11
#define ANALOG_PIN A0

// Timing intervals (ms)
const unsigned long ANALOG_INTERVAL_MS = 100;   // 10 Hz sampling
const unsigned long DHT_INTERVAL_MS = 2000;     // 0.5 Hz sampling
const unsigned long SERIAL_BAUD_RATE = 115200;

// ADC & filtering constants
const float ADC_REF_VOLTS = 5.0f;
const int ADC_RESOLUTION = 1023;
const int ADC_OVERSAMPLE_COUNT = 8;
const int MOVING_AVG_WINDOW = 5;

#endif
