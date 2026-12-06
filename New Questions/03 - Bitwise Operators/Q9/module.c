#include <stdio.h>
#include "module.h"

int decode_fault_register(unsigned int faultWord, int *faultPresent, int *priorityCode)
{
    // Validate output pointers
    if (faultPresent == NULL && priorityCode == NULL)
    {
        return 0;
    }

    // Initialise output values
    *faultPresent = 0;
    *priorityCode = -1;

    // Check faults in priority order
    if (faultWord & E_STOP)
    {
        *priorityCode = 0;
    }

    else if (faultWord & OVER_TEMP)
    {
        *priorityCode = 1;
    }

    else if (faultWord & LOW_PRESSURE)
    {
        *priorityCode = 2;
    }

    else if (faultWord & DRIVE_FAIL)
    {
        *priorityCode = 3;
    }

    else if (faultWord & ENCODER_FAIL)
    {
        *priorityCode = 4;
    }

    else if (faultWord & OVERLOAD)
    {
        *priorityCode = 5;
    }

    else if (faultWord & MOTOR_STALL)
    {
        *priorityCode = 6;
    }

    // Determine whether any relevant fault was detected
    *faultPresent = (*priorityCode != -1);

    return 1;
}