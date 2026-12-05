#ifndef MODULE_H
#define MODULE_H

#ifdef __cplusplus
extern "C" {
#endif

void calculate_loan_emi(double principal, double annualRate, int years, double *emi, double *totalAmount, double *interestAmount);

#ifdef __cplusplus
}
#endif

#endif