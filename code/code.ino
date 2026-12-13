#include "colorSensor.h"

ColorSensor cal(10, 11, 7, 6, 8);

void setup() {
  Serial.begin(9600);
  delay()
  Serial.println("COl0r S3nsor configured.");

  cal.begin();
}

void loop() {
  //cal.calibrate();
}
