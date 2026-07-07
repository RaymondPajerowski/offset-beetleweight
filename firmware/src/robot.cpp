#include "robot.h"
#include "state_machine.h"  

void Robot::init() {
  StateMachine::init();
  
  // Other inits

  StateMachine::setReady();
}

void Robot::update() {
    StateMachine::update();
}