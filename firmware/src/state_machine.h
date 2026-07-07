#pragma once

namespace StateMachine
{
    enum class State
    {
        Booting,
        Disabled,
        Armed,
        Failsafe
    };

    void init();
    void update();

    State getState(); // Returns the current state of the state machine
    void requestState(State state); // Requests a new state for the state machine, subject to validation
    void setReady(); // Sets the state machine to ready

    void triggerFailsafe(); // Sets the state machine to failsafe
}