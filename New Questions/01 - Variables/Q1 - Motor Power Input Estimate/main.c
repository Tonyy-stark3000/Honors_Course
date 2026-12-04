// Program to Estimate input power of motor

#include <stdio.h>
#include "calc.h"

int main()
{
    double voltage, current, powerFactor;
    double input_power = 0;

    printf("Enter Line Voltage: \n");
    scanf("%lf", &voltage);

    printf("Enter Current: \n");
    scanf("%lf", &current);
    
    printf("Enter Power Factor: \n");
    scanf("%lf", &powerFactor);

    input_power = estimate_input_power(voltage, current, powerFactor);
    printf("The estimated input power is: %.2f W\n", input_power);

    return 0; 
}
