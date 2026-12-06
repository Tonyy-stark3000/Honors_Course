#include "module.h"

double calculate_shift_readiness_score(int heartRate, double restHours, int walkingSteps, int stressLevel)
{
    if( heartRate < 30 || heartRate > 200)
    {
        return -1;
    }

    if( restHours < 0 || restHours > 24)
    {
        return -1;
    }

    if( walkingSteps < 0 || walkingSteps > 100000)
    {
        return -1;
    }

    if( stressLevel < 0 || stressLevel > 100)
    {
        return -1;
    }
    
   return 0.4 * (100 - heartRate) + 4.5 * restHours + 0.005 * walkingSteps - 0.35 * stressLevel;
}