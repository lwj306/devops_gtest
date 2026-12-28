#include "gtest/gtest.h"
#include "../src/calculator.h"

TEST(CalculatorTest, AddPositiveNumbers) {
    EXPECT_EQ(5, add(2, 3));
}

TEST(CalculatorTest, AddNegativeNumbers) {
    EXPECT_EQ(-1, add(-2, 1));
}

