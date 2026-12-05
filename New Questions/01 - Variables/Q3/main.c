#include <stdio.h>
#include "module.h"

int main(void)
{
    double principal, annualRate;
    double emi, totalAmount, interestAmount;
    int years;

    printf("Enter Principal Amount: \n");
    scanf("%lf", &principal);

    printf("Enter annual interest Rate in percent: \n");
    scanf("%lf", &annualRate);

    printf("Enter loan duration in years: \n");
    scanf("%d", &years);

    calculate_loan_emi( principal, annualRate, years, &emi, &totalAmount,  &interestAmount);

    printf("The calculated EMI is: %.2f \n", emi);
    printf("The total amount to be paid is: %.2f \n", totalAmount);
    printf("The calculated interest amount is: %.2f \n", interestAmount);

    return 0;
}