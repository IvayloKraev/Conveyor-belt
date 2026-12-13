#ifndef COLOR_SENSOR_H
#define COLOR_SENSOR_H

// Import the needed library
// Read https://arduinogetstarted.com/tutorials/arduino-tcs3200d-tcs230-color-sensor

class ColorSensor {
public:
  ColorSensor(int pin_s0, int pin_s1, int pin_s2, int pin_s3, int pin_out) {
    PIN_S0 = pin_s0;
    PIN_S1 = pin_s1;
    PIN_S2 = pin_s2;
    PIN_S3 = pin_s3;

    PIN_OUT = pin_out;

    redMin = 10000;
    greenMin = 10000;
    blueMin = 10000;

    redMax = 0;
    greenMax = 0; // ????
    blueMax = 0;

    redValue = 0;
    greenValue = 0;
    blueValue = 0;
  };  //Define correct constructor and write the parameters

  void begin() {
    pinMode(PIN_S0, OUTPUT);
    pinMode(PIN_S1, OUTPUT);
    pinMode(PIN_S2, OUTPUT);
    pinMode(PIN_S3, OUTPUT);

    pinMode(PIN_OUT, INPUT);

    digitalWrite(PIN_S0, HIGH);
    digitalWrite(PIN_S1, LOW);
    Serial.println("COl0r S3nsor configured.");
  };  // set pins

  int calibrate() {
    // Read Red value
    redPW = getRedPW();

    if (redPW > 0) {
      if (redPW < redMin) {
        redMin = redPW;
      }
      if (redPW > redMax) {
        redMax = redPW;
      }
    }
    // Map to value from 0-255
    redValue = map(redPW, redMin, redMax, 255, 0);
    // Delay to stabilize sensor
    delay(200);

    // Read Green value
    greenPW = getGreenPW();

    if (greenPW > 0) {
      if (greenPW < greenMin) {
        greenMin = greenPW;
      }
      if (greenPW > greenMax) {
        greenMax = greenPW;
      }
    }
    // Map to value from 0-255
    greenValue = map(greenPW, greenMin, greenMax, 255, 0);
    // Delay to stabilize sensor
    delay(200);

    // Read Blue value
    bluePW = getBluePW();

    if (bluePW > 0) {
      if (bluePW < blueMin) {
        redMin = redPW;
      }
      if (bluePW > blueMax) {
        blueMax = bluePW;
      }
    }
    // Map to value from 0-255
    blueValue = map(bluePW, blueMin, blueMax, 255, 0);
    // Delay to stabilize sensor
    delay(200);

    // Print output to Serial Monitor
    Serial.print("Red = ");
    Serial.print(redValue);
    Serial.print(" - Green = ");
    Serial.print(greenValue);
    Serial.print(" - Blue = ");
    Serial.println(blueValue);
  };  //

  void getColorsPWM(int& redVal, int& greenVal, int& blueVal){
    redPW = getRedPW();
    redVal = constrain(map(redPW, redMin, redMax, 255, 0), 0, 255);
    delay(200);

    greenPW = getGreenPW();
    greenVal = constrain(map(greenPW, greenMin, greenMax, 255, 0), 0, 255);
    delay(200);

    bluePW = getBluePW();
    blueVal = constrain(map(bluePW, blueMin, blueMax, 255, 0), 0, 255);
    delay(200);
  }

  int getRedPW() {
    // Set sensor to read Red only
    digitalWrite(PIN_S2, LOW);
    digitalWrite(PIN_S3, LOW);
    // Read the Pulse Width
    int PW = pulseIn(PIN_OUT, LOW);
    // Return the value
    return PW;
  }

  // Function to read Green Pulse Widths
  int getGreenPW() {
    // Set sensor to read Green only
    digitalWrite(PIN_S2, HIGH);
    digitalWrite(PIN_S3, HIGH);
    // Read the Pulse Width
    int PW = pulseIn(PIN_OUT, LOW);
    // Return the value
    return PW;
  }

  // Function to read Blue Pulse Widths
  int getBluePW() {
    // Set sensor to read Blue only
    digitalWrite(PIN_S2, LOW);
    digitalWrite(PIN_S3, HIGH);
    // Read the Pulse Width
    int PW = pulseIn(PIN_OUT, LOW);
    // Return the value
    return PW;
  }

private:
  // Create variables for the pins
  int PIN_S0;
  int PIN_S1;
  int PIN_S2;
  int PIN_S3;

  int PIN_OUT;

  // Create delta variable

  int redPW, greenPW, bluePW;

  int redMin, redMax;
  int greenMin, greenMax;
  int blueMin, blueMax;

  int redValue;
  int greenValue;
  int blueValue;
};

#endif