#ifndef __GRID_H__
#define __GRID_H__

#include <utility>
#include <vector>
#include <iterator>
#include <cstdlib>
#include <time.h>
#include <iostream>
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
     * @breif Pointer to the Snake on the Grid
     */
    Snake* snake;
    
  public:

    /**
     * @brief Class Constructor
     * 
     * @param[in] size Size of the Grid
     * @param[in] s Pointer of the Snake to be placed on the Grid 
     * @param[in] seed Seed for the RNG used for the apple's position
     */
    Grid(int size, Snake* s, int seed = 0);
    
    /**
     * @brief Display the Grid 
     *
     */
    void display();
    
    /**
     * @brief Remove the apple of the Grid and place a new one
     *
     */
    void eatApple();

    /**
     * @brief Get the apple coodinates on the Grid
     *
     * @return Returns a pair<int,int> coordinates of the apple position
     */
    std::pair<int,int> getApple();

    /**
     * @brief Get the size of the Grid
     *
     * @return Returns the size of the Grid
     */
    const int getSize();
 
    /**
     * @brief Get the Snake in the Grid
     *
     * @return Returns a pointer of the Snake inside the Grid
     */
    Snake* getSnake();
};

#endif
