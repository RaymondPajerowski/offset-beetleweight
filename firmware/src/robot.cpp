#include "robot.h"
#include "safety/state_machine.h"
#include "inputs/radio.h"  

void Robot::init() {  
  Radio::init();

  StateMachine::init();
}

void Robot::update() {
    Radio::update();
    
    StateMachine::update();
}