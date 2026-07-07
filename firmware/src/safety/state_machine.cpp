#include "state_machine.h"
#include "../inputs/radio.h"

namespace StateMachine
{
    namespace{
        State currentState = State::Booting;

        bool enterFailsafe(){
            if(!Radio::isConnected()){
                return true;
            }
            return false;
        }
    }

    void init(){
        currentState = State::Booting;
    }

    void update(){
        if(enterFailsafe()){
            currentState = State::Failsafe;
        }
        else if(Radio::stateEnabled()){
            currentState = State::Enabled;
        }
        else{
            currentState = State::Disabled;
        }
        }


    State getState(){
        return currentState;
    }

    bool isState(State state){
        return currentState == state;
    }
}