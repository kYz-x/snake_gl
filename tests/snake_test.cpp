#include <gtest/gtest.h>
#include "Snake.hpp"

class SnakeTest : public ::testing::Test {
    protected:
        const int size;
        Snake s;

    SnakeTest() : size(64), s(size) {}
    void SetUp() {}
    void TearDown() {}
};


void advance_verif(Dir d, Snake* s)
{
    auto [xref, yref]   = s->getHead();                        // getting the head's position
    auto [xref2, yref2] = *(std::next(s->getBody().begin()));  // getting the neck's position

    s->advance(d);                    // advance
    auto head = s->getHead();         // get the new head position

    switch(d)                         // compute where the next head should be
    {
        case gup   : ((yref-1) != yref2) ? yref-- : yref++; break;
        case gdown : ((yref+1) != yref2) ? yref++ : yref--; break;
        case gleft : ((xref-1) != xref2) ? xref-- : xref++; break;
        case gright: ((xref+1) != xref2) ? xref++ : xref--; break;
    }

    EXPECT_EQ(head, std::make_pair(xref,yref));  // Verify by comparing result and expected
}

/* Testing grow() method */
TEST_F(SnakeTest, SnakeTestGrowth) 
{
    EXPECT_TRUE(s.isAlive(size));      // at init, should be alive

    EXPECT_EQ(s.getBody().size(), 2);  // at init, snake should be at size 2
    s.grow(gup);                       // grow the snake body by one unit
    EXPECT_EQ(s.getBody().size(), 3);  // verify growth
    s.grow(gup);                       // again
    EXPECT_EQ(s.getBody().size(), 4);  

    EXPECT_TRUE(s.isAlive(size));      // should still be alive 
}

/* Testing advance() method */
TEST_F(SnakeTest, SnakeTestAdvance) 
{
    SCOPED_TRACE("SnaeTestAdvance");   // SCOPED_TRACE for subroutine
    auto list_dir = {gup, gdown, gdown, gleft, gleft, gright, gright, gleft, gup, gup};

    for(auto d : list_dir)
        advance_verif(d,&s);

    EXPECT_EQ(s.getBody().size(), 2);  // snake should still be at size 2
    EXPECT_TRUE(s.isAlive(size));      // should still be alive 
}

/* Testing isAlive() method on walls */
TEST_F(SnakeTest, SnakeTestAliveWall) 
{
    for(int i = 0; i < (size/2)-1; i++)
        advance_verif(gup,&s);

    EXPECT_TRUE(s.isAlive(size));      // should still be alive
    advance_verif(gup,&s);
    EXPECT_FALSE(s.isAlive(size));      // should still be alive
    EXPECT_EQ(0, s.getHead().second);   
}

/* Testing isAlive() method on body */
TEST_F(SnakeTest, SnakeTestAliveBody) 
{
    for(int i = 0; i < 3; i++)        // Grow the snake to size 5
        s.grow(gup);
    EXPECT_EQ(s.getBody().size(), 5);  

    // Trying to die by turning around
    advance_verif(gright,&s);
    advance_verif(gdown,&s);
    EXPECT_TRUE(s.isAlive(size));      // should still be alive
    advance_verif(gleft,&s);
    EXPECT_FALSE(s.isAlive(size));     // should still be dead
}

