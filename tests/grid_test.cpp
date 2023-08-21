#include <gtest/gtest.h>
#include "Grid.hpp"

class GridTest : public ::testing::Test {
    protected:
        const int size;
        Snake s;
        Grid g;

    GridTest() : size(64), s(size), g(size, &s, 1) {}
    void SetUp() {}
    void TearDown() {}
};

/* Checking Grid Init*/
TEST_F(GridTest, GridTestInit) 
{   
    EXPECT_EQ(g.getSize(), size);   
}

/* Checking Apple Functions */
TEST_F(GridTest, GridTestApple)
{
    // Verify that for 20000 apple placement that it doesn't overlap with the snake
    for (int i = 0; i < 50000; i++)
    {
        g.eatApple();
        for(auto b : s.getBody())
            if (b == g.getApple())   
                FAIL();
    }   
}