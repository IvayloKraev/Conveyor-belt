#ifndef MOTORS_H
#define MOTORS_H

#include <Arduino.h>
#include "hallSensor.h"

class Motor {
public:
  Motor(int forwardPin, int backwardPin){
    FORWARD_PIN = forwardPin;
    BACKWARD_PIN = backwardPin;

    _PWM = 0;
    STATE = false;
    PERIOD_US = 2000;   // PWM period in microseconds (500 Hz). You may tune it.
    PERIOD_START = 0;
  };

  void begin(){
    pinMode(FORWARD_PIN, OUTPUT);
    pinMode(BACKWARD_PIN, OUTPUT);

    PERIOD_START = micros();
  };

  // Speed range: -255 (full backward) .. 0 (stop) .. 255 (full forward)
  void setPWM(int PWM){
    if(PWM > 255){
      PWM = 255;
    }
    else if(PWM < -255){
      PWM = -255;
    }
    // TODO 1: clamp PWM to -255..255 (values outside the range must
    //         become +-255, not be ignored).
    // TODO 2: store the clamped value in _PWM.
    // TODO 3: if _PWM is 0, set both pins LOW right away and STATE = false.
  }

  // Software PWM. Call it on EVERY pass of loop(). Never use delay()!
  void update(){

    int currTime = micros(); // Substitute for unsigned long long int
    int delta = currTime - PERIOD_START;
    // TODO 3: if elapsed >= PERIOD_US, a new period starts:
    //         PERIOD_START = now, elapsed = 0.
    // TODO 4: onTime = abs(_PWM) * PERIOD_US / 255.
    //         Multiply FIRST, divide LAST (abs(_PWM) / 255 is integer
    //         division and gives only 0 or 1). Use unsigned long.
    // TODO 5: the signal must be HIGH while elapsed < onTime, otherwise LOW.
    // TODO 6: sign of _PWM chooses the PWM pin:
    //         positive -> FORWARD_PIN, negative -> BACKWARD_PIN.
    //         The other pin must always stay LOW.
    // TODO 7: call digitalWrite() only when the wanted level differs
    //         from STATE, then update STATE (digitalWrite is slow).
    // TODO 8: when the direction changes, make sure the old PWM pin
    //         is switched LOW, otherwise both inputs may be HIGH (brake!).
  }

private:
  int FORWARD_PIN;
  int BACKWARD_PIN;

  int _PWM;

  unsigned long PERIOD_US;
  unsigned long PERIOD_START;
  bool STATE;   // current level of the PWM pin (true = HIGH)
};

#endif