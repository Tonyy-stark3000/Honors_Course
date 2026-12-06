#include <stdio.h>
#include "module.h"

int main(void)
{
    int heartRate, walkingSteps, stressLevel;
    double restHours;
    double calculated_score;

    printf("Enter heartRate: \n");
    scanf("%d", &heartRate);

    printf("Enter Rest Hours: \n");
    scanf("%lf", &restHours);

    printf("Enter walingSteps: \n");
    scanf("%d", &walkingSteps);

    printf("Enter stressLevel: \n");
    scanf("%d", &stressLevel);

    calculated_score = calculate_shift_readiness_score(heartRate, restHours, walkingSteps, stressLevel);

    if(calculated_score == -1)
    {
        printf("Invalid Input \n");
    }
    else
    {
    printf("The shift readiness score is: %.2f \n", calculated_score);
        if (calculated_score >= 85)
        {
            printf("Action: READY \n");
        }
        else if (calculated_score >= 60)
        {
            printf("Action: REVIEW \n");
        }
        else
        {
            printf("Action: REST \n");
        }
    }
    return 0;
}