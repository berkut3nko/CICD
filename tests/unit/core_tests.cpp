#include "gtest/gtest.h"
#include "core_lib.h" // Включаємо нашу бібліотеку для тестування

// Тестовий набір (Test Suite) для функції add
TEST(AdditionTest, HandlesPositiveNumbers) {
    EXPECT_EQ(cicd::add(2, 2), 4);
    EXPECT_EQ(cicd::add(10, 5), 15);
}

TEST(AdditionTest, HandlesZero) {
    EXPECT_EQ(cicd::add(0, 5), 5);
    EXPECT_EQ(cicd::add(5, 0), 5);
    EXPECT_EQ(cicd::add(0, 0), 0);
}

// Тестовий набір для функції get_greeting
TEST(GreetingTest, ReturnsCorrectMessage) {
    std::string expected = "Hello from CICD Core Lib!";
    ASSERT_STREQ(cicd::get_greeting().c_str(), expected.c_str());
}