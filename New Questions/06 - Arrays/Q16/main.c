#include <stdio.h>
#include "module.h"

int main(void)
{
    int cycleSeconds[5];
    int targetSeconds, onTarget, late, longestSeconds;

    for(int i=0; i<5; i++)
    {
        printf("Enter cycle %d in seconds: ", i);
        scanf("%d", &cycleSeconds[i]);
    }
    printf("Enter Target Seconds: ");
    scanf("%d", &targetSeconds);

    summarize_cycle_times(cycleSeconds, targetSeconds, &onTarget, &late, &longestSeconds);

    printf("Cycles on Target: %d \n", onTarget);
    printf("Cycles late: %d \n", late);
    printf("Longest cycle seconds: %d \n", longestSeconds);
    return 0;
}