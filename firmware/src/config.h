#pragma once

namespace Config
{

namespace Radio 
{
    constexpr int kRXPin = 2;
    constexpr int kTXPin = 3;
    constexpr int kBaudRate = 420000;
}

namespace Drive 
{
    constexpr int kLeftEscPin = 6;
    constexpr int kRightEscPin = 7;
    constexpr int kBackEscPin = 8;

    constexpr int InvertLeft = false;
    constexpr int InvertRight = false;
    constexpr int InvertBack = false;
}
}