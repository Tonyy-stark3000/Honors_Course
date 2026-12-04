#include <stdio.h>
#include <math.h>
#include "calc.h"

int adc_to_percent(int adc, int adc_max, int *out_percent)
{
    if (adc_max <= 0 || adc < 0 || adc > adc_max || out_percent == NULL)
    {
        printf("Invalid Inputs\n");
        return -1;
    }

    else
    {
        long percent = round((double)(adc *100)/adc_max);

        if (percent < 0)
        {
            percent = 0;
        }

        if (percent > 100)
        {
            percent = 100;
        }

        *out_percent = percent;
        return 0;

    }
}