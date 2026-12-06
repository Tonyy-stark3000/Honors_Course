#include <stddef.h>
#include "module.h"

void summarize_cycle_times(const int cycleSeconds[5], int targetSeconds, int *onTarget, int *late, int *longestSeconds)
{
    if(onTarget == NULL || late == NULL || longestSeconds == NULL) return;

    *onTarget = 0;
    *late = 0;
    *longestSeconds = cycleSeconds[0];

    for(int i=0; i<5; i++)
    {
        if(cycleSeconds[i] > *longestSeconds)
        *longestSeconds = cycleSeconds[i];

        if(cycleSeconds[i] <= targetSeconds)
        {
            (*onTarget)++;
        }
        else
        {
            (*late)++;
        }
    }
}