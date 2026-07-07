#include <Arduino.h>

#include "robot.h"

void setup() {
  Robot::init();
}

void loop() {
  Robot::update();
}
