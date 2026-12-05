#include <gtest/gtest.h>
#include "module.h"

TEST(Loan_EMI, BasicCalculation)
{
    double emi;
    double totalAmount;
    double interestAmount;

    calculate_loan_emi(500000, 8.5, 5,
                       &emi, &totalAmount, &interestAmount);

    EXPECT_NEAR(10258.27, emi, 0.01);
    EXPECT_NEAR(615495.94, totalAmount, 0.01);
    EXPECT_NEAR(115495.94, interestAmount, 0.01);
}

TEST(Loan_EMI, ThreeYearLoan)
{
    double emi;
    double totalAmount;
    double interestAmount;

    calculate_loan_emi(1200000, 7.2, 3,
                       &emi, &totalAmount, &interestAmount);

    EXPECT_NEAR(37162.35, emi, 0.01);
    EXPECT_NEAR(1337844.48, totalAmount, 0.01);
    EXPECT_NEAR(137844.48, interestAmount, 0.01);
}

TEST(Loan_EMI, TwoYearLoan)
{
    double emi;
    double totalAmount;
    double interestAmount;

    calculate_loan_emi(250000, 9, 2,
                       &emi, &totalAmount, &interestAmount);

    EXPECT_NEAR(11421.19, emi, 0.01);
    EXPECT_NEAR(274108.45, totalAmount, 0.01);
    EXPECT_NEAR(24108.45, interestAmount, 0.01);
}

TEST(Loan_EMI, ZeroInterest)
{
    double emi;
    double totalAmount;
    double interestAmount;

    calculate_loan_emi(1000000, 0, 1,
                       &emi, &totalAmount, &interestAmount);

    EXPECT_NEAR(83333.33, emi, 0.01);
    EXPECT_NEAR(1000000, totalAmount, 0.01);
    EXPECT_NEAR(0.00, interestAmount, 0.01);
}

TEST(Loan_EMI, HighInterestRate)
{
    double emi;
    double totalAmount;
    double interestAmount;

    calculate_loan_emi(750000, 11.5, 7,
                       &emi, &totalAmount, &interestAmount);

    EXPECT_NEAR(13039.85, emi, 0.01);
    EXPECT_NEAR(1095347.03, totalAmount, 0.01);
    EXPECT_NEAR(345347.03, interestAmount, 0.01);
}

