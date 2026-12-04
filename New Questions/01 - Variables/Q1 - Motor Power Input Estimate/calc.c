#include "calc.h"

double estimate_input_power(double voltageV, double currentA, double powerFactor)
{
    double input_power = voltageV * currentA * powerFactor;
    return input_power;
}