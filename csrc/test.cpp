#include <gtest/gtest.h>
#include <random>

#include "codegen.hpp"

TEST(JIT, Add)
{
    std::random_device rd;
    std::mt19937 eng(rd());
    std::uniform_int_distribution<> dist(0, 100);
    int x = dist(eng);
    int y = dist(eng);

    int answer = x + y;

    Adder adder;
    int result = adder.run(x, y);
    EXPECT_EQ(answer, result);

}
