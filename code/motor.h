#ifndef MOTORS_H
#define MOTORS_H

#include <Arduino.h>
#include "hallSensor.h"

class Motor {
public:
  Motor(int forwardPin, int backwardPin) {
    FORWARD_PIN = forwardPin;
    BACKWARD_PIN = backwardPin;

    _PWM = 0;
    STATE = false;
    PERIOD_US = 2000;  // PWM period in microseconds (500 Hz). You may tune it.
    PERIOD_START = 0;
  };

  void begin() {
    pinMode(FORWARD_PIN, OUTPUT);
    pinMode(BACKWARD_PIN, OUTPUT);
    pinMode(PWM_PIN, OUTPUT);

    PERIOD_START = micros();
  };

  // Speed range: -255 (full backward) .. 0 (stop) .. 255 (full forward)
  void setPWM(int PWM) {
    _PWM = constrain(PWM, -255, 255);

    if (_PWM == 0) {
      digitalWrite(FORWARD_PIN, LOW);
      digitalWrite(BACKWARD_PIN, LOW);
      STATE = false;
    }
  }

  // Software PWM. Call it on EVERY pass of loop(). Never use delay()!
  void update() {

    unsigned long currTime = micros();  // Substitute for unsigned long long int
    unsigned long delta = currTime - PERIOD_START;
    unsigned long onTime = abs(_PWM) * PERIOD_US / 255;

    bool wantHigh = delta < onTime;

    if (delta >= PERIOD_US) {
      PERIOD_START = currTime;
      delta = 0;
    }

    if (_PWM < 0) {
      PWM_PIN = BACKWARD_PIN;
    } else if (_PWM > 0) {
      PWM_PIN = FORWARD_PIN;
    }

    if(STATE != wantHigh){
      if(wantHigh){
        digitalWrite(PWM_PIN, HIGH);
      }
      else{
        digitalWrite(PWM_PIN, LOW);
      }
      STATE = wantHigh;
    }
  }

private:
  int FORWARD_PIN;
  int BACKWARD_PIN;
  int PWM_PIN;

  int _PWM;

  unsigned long PERIOD_US;
  unsigned long PERIOD_START;
  bool STATE;  // current level of the PWM pin (true = HIGH)
};

#endif