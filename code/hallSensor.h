#ifndef HALL_SENSOR_H
#define HALL_SENSOR_H

class RPMReader {
public:
  RPMReader(int doPin, int nMagnets) {
    DO_PIN = doPin;
    N_MAGNETS = nMagnets;
  };

  void begin() {
    pinMode(DO_PIN, INPUT);
    LAST_TIME = millis();
  };

  void updateRPM() {
    int newTime;
    int deltaTime;
    if (digitalRead(DO_PIN) == 1) {
      newTime = millis();
      deltaTime = newTime - LAST_TIME;
      RPM = (deltaTime * 4) * 60;
    }
  };

  int getRPM() {
    return RPM;
  };

private:
  int DO_PIN;
  int N_MAGNETS;

  int LAST_TIME;
  int RPM;
};
#endif