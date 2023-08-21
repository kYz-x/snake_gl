#ifndef __SNAKEGAME_H__
#define __SNAKEGAME_H__

#include "Engine.hpp"
#include "Grid.hpp"
#include "Snake.hpp"

/** 
 * @brief Top-level Class of a Snake Game
 *
 * This Class represents an instance of a Snake Game 
 * used to operating the lower-level class and the Engine API
 * 
 */
class SnakeGame {
  private:

    /**
     * @brief The Snake of a Snake Game
     */
    Snake snake;

    /**
     * @brief The Grid where the Snake moves and eats
     */
    Grid grid;

    /**
     * @brief Game Engine used for graphics and user input handling
     */
    Engine *eng;

  public:

     /**
     * @brief Class Constructor
     * 
     * Create a Grid with a Snake in it and instanciate a Game Engine
     *
     * @param[in] size Size of the Grid square
     * @param[in] size Seed for the RNG used for the apple location
     * 
     */
    SnakeGame(int size = 64, int seed = 0);

    /**
     * @brief Run a Game of Snake
     * 
     * Run a Game of Snake until the Snake is dead (Game Over)
     */
    void run();

};

#endif
