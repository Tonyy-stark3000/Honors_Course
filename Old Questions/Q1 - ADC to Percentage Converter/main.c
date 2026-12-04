#include <stdio.h>
#include <math.h>
#include "calc.h"

int main()
{
    int adc, adc_max, out_percent;

    printf("Enter adc reading: \n");
    scanf("%d", &adc);

    printf("Enter adc max reading: \n");
    scanf("%d", &adc_max);

    adc_to_percent(adc, adc_max, &out_percent);
    printf("The percentage is: %d\n", out_percent);

    return 0;
}