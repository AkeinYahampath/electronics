/*
  CO2 drone - Team B
  Reads CO2, temperature and humidity from a Sensirion SCD30
  with an ESP32 and prints one CSV line per measurement.

  Wiring (ESP32 DevKit -> SCD30):
    3V3     -> VIN
    GND     -> GND
    GPIO 21 -> SDA
    GPIO 22 -> SCL

  Library: "SparkFun SCD30 Arduino Library" (Arduino IDE Library Manager)
  Serial Monitor: 115200 baud
*/

#include <Wire.h>
#include "SparkFun_SCD30_Arduino_Library.h"

SCD30 co2Sensor;

const int SDA_PIN = 21;
const int SCL_PIN = 22;
const uint16_t MEASUREMENT_INTERVAL_S = 2;  // SCD30 allows 2 to 1800 s

void setup() {
  Serial.begin(115200);
  delay(1000);

  Wire.begin(SDA_PIN, SCL_PIN);
  Wire.setClock(50000);  // slower I2C, the SCD30 needs time to answer

  if (!co2Sensor.begin()) {
    Serial.println("ERROR: SCD30 not found. Check the wiring (SDA 21, SCL 22, 3V3, GND).");
    while (true) {
      delay(1000);
    }
  }

  co2Sensor.setMeasurementInterval(MEASUREMENT_INTERVAL_S);

  // Automatic self-calibration assumes the sensor regularly sees fresh outdoor air.
  // On a drone that is not guaranteed, so we switch it off and calibrate by hand instead.
  co2Sensor.setAutoSelfCalibration(false);

  Serial.println("time_s,co2_ppm,temperature_c,humidity_percent");
}

void loop() {
  if (co2Sensor.dataAvailable()) {
    float timeS = millis() / 1000.0;
    uint16_t co2 = co2Sensor.getCO2();
    float temperature = co2Sensor.getTemperature();
    float humidity = co2Sensor.getHumidity();

    Serial.print(timeS, 1);
    Serial.print(",");
    Serial.print(co2);
    Serial.print(",");
    Serial.print(temperature, 1);
    Serial.print(",");
    Serial.println(humidity, 1);
  }

  delay(100);
}
