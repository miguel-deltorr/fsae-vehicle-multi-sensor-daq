//non-blocking arduino C++ skeleton
//structure using millis(), instead of delay() for multi-sensor sampling
// + 115200 baud serial CSV formatting

#include "config.h"
#include <DHT.h>

#define DHT_PIN 2
#define DHT_TYPE DHT11
#define ANALOG_PIN A0



const unsigned long ANALOG_INTERVAL_MS = 100;  // 10 Hz sampling
const unsigned long DHT_INTERVAL_MS = 2000;    // 0.5 Hz sampling

DHT dht(DHT_PIN, DHT_TYPE);

unsigned long lastAnalogRead = 0;
unsigned long lastDhtRead = 0;
float lastTempC = NAN;
float lastHumidity = NAN;

void setup() {
  Serial.begin(115200);
  dht.begin();
  Serial.println("timestamp_ms,a0_raw,a0_volts,temp_c,humidity_rh");
}

void loop() {
  unsigned long now = millis();

  if (now - lastDhtRead >= DHT_INTERVAL_MS) {
    lastDhtRead = now;
    lastTempC = dht.readTemperature();
    lastHumidity = dht.readHumidity();
  }

  if (now - lastAnalogRead >= ANALOG_INTERVAL_MS) {
    lastAnalogRead = now;
    int raw = analogRead(ANALOG_PIN);
    float volts = raw * (5.0 / 1023.0);

    Serial.print(now);
    Serial.print(",");
    Serial.print(raw);
    Serial.print(",");
    Serial.print(volts, 3);
    Serial.print(",");
    Serial.print(lastTempC, 1);
    Serial.print(",");
    Serial.println(lastHumidity, 1);
  }
}
