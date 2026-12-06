#include <gtest/gtest.h>
#include "module.h"

TEST(cycle_time_test, case1)
{
    const int cycleSceonds[5] = {55, 58, 60, 57, 59};
    int onTarget, late, longestSeconds;


    summarize_cycle_times(cycleSceonds, 60, &onTarget, &late, &longestSeconds);

    EXPECT_EQ(5, onTarget);
    EXPECT_EQ(0, late);
    EXPECT_EQ(60, longestSeconds);
}

TEST(cycle_time_test, case2)
{
    const int cycleSceonds[5] = {55, 61, 60, 64, 59};
    int onTarget, late, longestSeconds;


    summarize_cycle_times(cycleSceonds, 60, &onTarget, &late, &longestSeconds);

    EXPECT_EQ(3, onTarget);
    EXPECT_EQ(2, late);
    EXPECT_EQ(64, longestSeconds);
}

TEST(cycle_time_test, case3)
{
    const int cycleSceonds[5] = {40, 40, 40, 40, 40};
    int onTarget, late, longestSeconds;


    summarize_cycle_times(cycleSceonds, 40, &onTarget, &late, &longestSeconds);

    EXPECT_EQ(5, onTarget);
    EXPECT_EQ(0, late);
    EXPECT_EQ(40, longestSeconds);
}

TEST(cycle_time_test, case4)
{
    const int cycleSceonds[5] = {61, 62, 58, 63, 59};
    int onTarget, late, longestSeconds;


    summarize_cycle_times(cycleSceonds, 60, &onTarget, &late, &longestSeconds);

    EXPECT_EQ(2, onTarget);
    EXPECT_EQ(3, late);
    EXPECT_EQ(63, longestSeconds);
}

TEST(cycle_time_test, case5)
{
    const int cycleSceonds[5] = {75, 70, 68, 72, 74};
    int onTarget, late, longestSeconds;


    summarize_cycle_times(cycleSceonds, 70, &onTarget, &late, &longestSeconds);

    EXPECT_EQ(2, onTarget);
    EXPECT_EQ(3, late);
    EXPECT_EQ(75, longestSeconds);
}