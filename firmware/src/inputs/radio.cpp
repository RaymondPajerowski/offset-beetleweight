#include "radio.h"

#include <Arduino.h>
#include "../config.h"

HardwareSerial RadioSerial(1);

namespace Radio
{
    namespace{
        bool connected = false;
        bool enabled = false;
    }

    void init(){
        RadioSerial.begin(
            Config::Radio::kBaudRate,
            SERIAL_8N1,
            Config::Radio::kRXPin,
            Config::Radio::kTXPin
        );
    }

    void update(){
        // Update radio state
    }

    bool isConnected(){
        return connected;
    }

    bool stateEnabled(){
        return enabled;
    }
}