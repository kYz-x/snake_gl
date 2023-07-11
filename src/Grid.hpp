#ifndef __GRID_H__
#define __GRID_H__

#include <utility>
#include "Snake.hpp"

/**
 * @brief Represents the Grid of a Snake Game
 *
 * It is the area where the snake moves and eat apples
 * in order to grow. 
 */
class Grid
{
  private:
    /**
     * @breif Size of the Grid
     */
    const int SIZE;
    
    /**
     * @breif Coordinates of the apple
     */
    std::pair<int,int> apple;
    
    /**
     * @breif Grid array
     */
    int** grid;
    
    /**
     * @breif Pointer to the Snake on the Grid
     */
    Snake* s;
    
  public:

    /**
     * @brief Class Constructor
     * 
     * @param[in] siz Size of the Grid
     * @param[in] s Pointer of the Snake to be placed on the Grid 
     */
    Grid(int siz, Snake* s);
    
    /**
     * @brief Display the Grid 
     *
     */
    void display();
    
    /**
     * @brief Put an apple on the Grid in a random square
     *
     */
    void putApple();
    
    /**
     * @brief Remove the apple of the Grid
     *
     */
    void eatApple();
   
    /**
     * @brief Verify if an apple is present on the Grid
     *
     * @return Returns true if there is an apple on the Grid
     */
    bool hasApple();
 
    /**
     * @brief Get the apple coodinates on the Grid
     *
     * @return Returns a pair<int,int> coordinates of the apple position
     */
    std::pair<int,int> getApple();
 
    /**
     * @brief Give the information if the square (x,y) is at the border of the Grid
     *
     * @return Returns true if the square is at the border of the Grid
     */
    bool isWall(int x, int y);
};

#endif
