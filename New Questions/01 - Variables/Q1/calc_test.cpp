#include <gtest/gtest.h>
#include "calc.h"

TEST(MotorPowerTest, Case1)
{
    EXPECT_DOUBLE_EQ(estimate_input_power(400, 10, 0.8), 3200.0);
}

TEST(MotorPowerTest, Case2)
{
    EXPECT_DOUBLE_EQ(estimate_input_power(230, 5.5, 1.0), 1265.0);
}

TEST(MotorPowerTest, Case3)
{
    EXPECT_DOUBLE_EQ(estimate_input_power(480.0, 12.5, 0.92), 5520.0);
}

TEST(MotorPowerTest, Case4)
{
    EXPECT_DOUBLE_EQ(estimate_input_power(0.0, 8.0, 0.9), 0.0);
}

TEST(MotorPowerTest, Case5)
{
    EXPECT_DOUBLE_EQ(estimate_input_power(24, 2.25, 0.75), 40.5);
}