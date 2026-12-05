#include <gtest/gtest.h>
#include "module.h"

TEST(StockTest, case1)
{
    EXPECT_EQ(calculate_available_stock(40, 12, 9), 43);
}

TEST(StockTest, case2)
{
    EXPECT_EQ(calculate_available_stock(0, 20, 7), 13);
}

TEST(StockTest, case3)
{
    EXPECT_EQ(calculate_available_stock(15, 0, 15), 0);
}

TEST(StockTest, case4)
{
    EXPECT_EQ(calculate_available_stock(8, 3, 12), -1);
}

TEST(StockTest, case5)
{
    EXPECT_EQ(calculate_available_stock(-1, 4, 0), -1);
} 