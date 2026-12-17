//centralizes pin assignment, loop timing intervals, serial baud rate, and ADC
//IF BUGS OCCUR, can calibrate/change parameters in config
//organized file, will adjust constants here rather hardcoding magic numbers inside the main sampling loop

#ifndef CONFIG_H
#define CONFIG_H

#include <Arduino.h>
#include <DHT.h>

//sensor pin & type configuration
constexpr uint8_t DHT_PIN = 2;
constexpr uint8_t DHT_TYPE = DHT11;
constexpr uint8_t ANALOG_PIN = A0;

//sampling intervals in ms
constexpr unsigned long ANALOG_INTERVAL_MS = 100;  //10 Hz sampling
constexpr unsigned long DHT_INTERVAL_MS = 2000;    //0.5 Hz sampling

//serial & ADC conversion settings
constexpr unsigned long SERIAL_BAUD_RATE = 115200;
constexpr float ADC_MAX_COUNTS = 1023.0f;
constexpr float ADC_REF_VOLTAGE = 5.0f;
constexpr uint8_t VOLT_DECIMALS = 3;
constexpr uint8_t ENV_DECIMALS = 1;

#endif  // CONFIG_H
