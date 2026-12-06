#include <gtest/gtest.h>
#include "module.h"

TEST(Score__Test, case1)
{
    double score = calculate_shift_readiness_score(72, 7.5, 9500, 38);
    EXPECT_NEAR(79.15, score, 0.01);
}

TEST(Score__Test, case2)
{
    double score = calculate_shift_readiness_score(80, 6.0, 6000, 50);
    EXPECT_NEAR(47.5, score, 0.01);
}

TEST(Score__Test, case3)
{
    double score = calculate_shift_readiness_score(65, 8.2, 12000, 25);
    EXPECT_NEAR(102.15, score, 0.01);
}

TEST(Score__Test, case4)
{
    double score = calculate_shift_readiness_score(90, 9.0, 15000, 15);
    EXPECT_NEAR(114.25, score, 0.01);
}

TEST(Score__Test, case5)
{
    double score = calculate_shift_readiness_score(55, 5.5, 3000, 70);
    EXPECT_NEAR(33.25, score, 0.01);
}

TEST(Score__Test, InvalidHeartRate)
{
    double score = calculate_shift_readiness_score(201, 8.0, 5000, 10);
    EXPECT_EQ(-1, score);
}