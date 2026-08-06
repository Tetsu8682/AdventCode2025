#pragma once
#include <iostream>
#include <cmath>
#include <vector>


class Dial{
    public:
        Dial();
        int getValue(void) const;
        int turnDial(const char, int );
    private:
        int value;
};