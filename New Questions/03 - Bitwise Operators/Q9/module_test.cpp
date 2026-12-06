#include <gtest/gtest.h>
#include "module.h"

int faultPresent, priorityCode;

TEST(fault_test, case1)
{
    int result = (decode_fault_register(0x00000000, &faultPresent, &priorityCode));

    EXPECT_EQ(1, result);
    EXPECT_EQ(0, faultPresent);
    EXPECT_EQ(-1, priorityCode);
}

TEST(fault_test, case2)
{
    int result = (decode_fault_register(0x00000001, &faultPresent, &priorityCode));

    EXPECT_EQ(1, result);
    EXPECT_EQ(1, faultPresent);
    EXPECT_EQ(0, priorityCode);
}

TEST(fault_test, case3)
{
    int result = (decode_fault_register(0x00000002, &faultPresent, &priorityCode));

    EXPECT_EQ(1, result);
    EXPECT_EQ(1, faultPresent);
    EXPECT_EQ(1, priorityCode);
}

TEST(fault_test, case4)
{
    int result = (decode_fault_register(0x00000040, &faultPresent, &priorityCode));

    EXPECT_EQ(1, result);
    EXPECT_EQ(1, faultPresent);
    EXPECT_EQ(6, priorityCode);
}

TEST(fault_test, case5)
{
    int result = (decode_fault_register(0x00000005, &faultPresent, &priorityCode));

    EXPECT_EQ(1, result);
    EXPECT_EQ(1, faultPresent);
    EXPECT_EQ(0, priorityCode);
}

TEST(fault_test, case6)
{
    int result = (decode_fault_register(0x00000012, &faultPresent, &priorityCode));

    EXPECT_EQ(1, result);
    EXPECT_EQ(1, faultPresent);
    EXPECT_EQ(1, priorityCode);
}

TEST(fault_test, case7)
{
    int result = (decode_fault_register(0x0000007F, &faultPresent, &priorityCode));

    EXPECT_EQ(1, result);
    EXPECT_EQ(1, faultPresent);
    EXPECT_EQ(0, priorityCode);
}

TEST(fault_test, case8)
{
    int result = (decode_fault_register(0x00000020, &faultPresent, &priorityCode));

    EXPECT_EQ(1, result);
    EXPECT_EQ(1, faultPresent);
    EXPECT_EQ(5, priorityCode);
}

TEST(fault_test, case9)
{
    int result = (decode_fault_register(0x00000010, &faultPresent, &priorityCode));

    EXPECT_EQ(1, result);
    EXPECT_EQ(1, faultPresent);
    EXPECT_EQ(4, priorityCode);
}

TEST(fault_test, case10)
{
    int result = (decode_fault_register(0x00000008, &faultPresent, &priorityCode));

    EXPECT_EQ(1, result);
    EXPECT_EQ(1, faultPresent);
    EXPECT_EQ(3, priorityCode);
}