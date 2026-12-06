#include "colorSensor.h"

ColorSensor cal(10, 11, 7, 6, 8);



void setup() {
  Serial.begin(9600);
  cal.begin();
}

void loop() {
  //cal.calibrate();
}
