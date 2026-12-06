#ifndef MOTORS_H
#define MOTORS_H

#include "hallSensor.h"

class Motors {
public:
  Motors(int forwardPin, int backwardPin){
    FORWARD_PIN = forwardPin;
    BACKWARD_PIN = backwardPin;
  };

  void begin(){
    pinMode(FORWARD_PIN, OUTPUT);
    pinMode(BACKWARD_PIN, OUTPUT);

    PERIOD_START = micros();
  };

  void setPWM(int PWM){
    if(PWM > 255){
      PWM = 255;
    }
    else if(PWM < -255){
      PWM = -255;
    }
    else{
      _PWM = PWM;
    }
  }

  void update(){
    int currTime = micros();

    int delta = currTime - PERIOD_START;

    if(delta > (abs(_PWM) / 255) * 100){
      
    }
  }

private:
  int FORWARD_PIN;
  int BACKWARD_PIN;

  int _PWM

  int PERIOD_START;
  bool STATE;
};

#endif