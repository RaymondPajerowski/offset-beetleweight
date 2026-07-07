#include "state_machine.h"

namespace StateMachine
{
    namespace
    {
        State currentState = State::Booting;
        State requestedState = State::Disabled;
    }

    void init() {
        currentState = State::Booting;
    }

    void update() {
        switch (currentState)
        {
            case State::Disabled:
            {
                if (requestedState == State::Armed)
                {
                    currentState = State::Armed;
                }

                break;
            }

            case State::Armed:
            {
                if (requestedState == State::Disabled)
                {
                    currentState = State::Disabled;
                }

                break;
            }

            case State::Failsafe:
            {
                // Exit failsafe logic may be implemented here
                break;
            }

            default:
                break;
        }
    }

    State getState() {
        return currentState;
    }

    void requestState(State state) {
        requestedState = state;

        if (state == State::Booting || state == State::Failsafe)
        {
            return;
        }
    }

        void setReady()
    {
        if (currentState == State::Booting)
        {
            currentState = State::Disabled;
        }
    }

    void triggerFailsafe()
    {
        currentState = State::Failsafe;
    }
}