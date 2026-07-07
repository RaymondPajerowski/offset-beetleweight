#pragma once

namespace Config
{

namespace Pins 
{
    constexpr int kLeftEscPin = 6;
    constexpr int kRightEscPin = 7;
    constexpr int kBackEscPin = 8;
}

namespace Drive 
{
    constexpr int InvertLeft = false;
    constexpr int InvertRight = false;
    constexpr int InvertBack = false;
}
}