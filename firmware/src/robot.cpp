#include "robot.h"
#include "state_machine.h"  

void Robot::init() {  
  // Other inits

  StateMachine::init();
}

void Robot::update() {
    StateMachine::update();
}