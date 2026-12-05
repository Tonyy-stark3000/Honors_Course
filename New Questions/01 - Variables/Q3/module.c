#include "module.h"
#include <math.h>

void calculate_loan_emi(double principal, double annualRate, int years, double *emi, double *totalAmount, double *interestAmount)
{

    double monthly_interest_rate = annualRate/1200 ;
    int tenure_in_months = years*12;

    if( annualRate == 0)
    {
        *emi = principal / tenure_in_months;
    }
    else
    {
    double alpha = pow( 1 + monthly_interest_rate, tenure_in_months );
    *emi = (principal * monthly_interest_rate * alpha) / ( alpha - 1 );
    }

    *totalAmount = *emi * tenure_in_months;
    *interestAmount = *totalAmount - principal;

}