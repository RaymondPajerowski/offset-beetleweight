#pragma once

namespace Radio
{
    void init();
    void update();  

    // Failsafe condition
    bool isConnected();

    // Desired state
    bool stateEnabled();
}