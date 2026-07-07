#pragma once

namespace StateMachine
{
    enum class State
    {
        Booting, // Robot is starting up
        Disabled, // The driver disabled the robot / hasn't enabled it yet
        Enabled, // The driver has enabled the robot and it is operational
        Failsafe // The robot has entered a failsafe state due to an error or safety concern
    };

    void update(); // Updates the state machine based on the current conditions and inputs
    void init();

    State getState(); // Returns the current state of the state machine
    bool isState(State state); // Returns true if the current state is equal to the given state
}