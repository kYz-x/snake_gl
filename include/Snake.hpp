#ifndef __SNAKE_H__
#define __SNAKE_H__

#include <list>
#include <utility>
#include <iterator>

/**
 * @brief Type definition for cardinal direction
 *
 * Type used for readability to represent the 
 * direction taken by the snake each frame as requested
 * by the user.
 */
typedef enum {gleft, gright, gup, gdown} Dir;

/** 
 * @brief Represents a snake in the snake game
 *
 * This Class is used to represent a snake during the game
 * lifetime. The body of the sanke is represented by a list
 * of XY coordinates in the grid of the game.
 */
class Snake {
  private:

    /**
     * @brief Reprentation of the snake's body
     *
     * List of all the snake's body parts XY coordinates in
     * the grid of the game.
     */
    std::list<std::pair<int,int>> body;

  public:

     /**
     * @brief Class Constructor
     * 
     * Create 2 body for the snake in the middle of the grid
     *
     * @param[in] size Size of the Grid square
     */
    Snake(int size);

    /**
     * @brief Grow the body of the snake
     * 
     * Used to grow the body of the snake by one pixel. 
     * The new body part is added at the head of the snake.
     * 
     * @param dir Direction of the growing part relative to the head
     */
    void grow(Dir d);
    
    /**
     * @brief Get the head coordinates of the Snake
     *
     * @return Return a pair<int,int> coordinates of the Snake's head
     */    
    std::pair<int,int> getHead();     

    /**
     * @brief Get the body coordinates of the Snake
     *
     * @return Return a list of pair<int,int> coordinates of the Snake's body parts
     */    
    std::list<std::pair<int,int>> getBody(); 

    /**
     * @brief Advance the snake's body 
     *
     * Update the coordinates of the snake's body parts by
     * removing the tail part coordinates and adding the new
     * part adjacent to the head in the requested direction.
     *
     * @param dir Direction taken by the snake
     *
     */
    void advance(Dir dir);
 
    /**
     * @brief Verify if the Snake is still alive
     *
     * Method used to see if theSsnake is alive or dead 
     * before continuing to the next frame. If it is dead,
     * then the game is over.
     *
     * @param size_max Max size of the Grid
     * 
     * @return Returns true if the Snake is alive
     */
    bool isAlive(const int size_max);

    /**
     * @brief Verify if the Snake will eat the apple
     *
     * Method used to see if the Snake will eat apple on
     * the next turn after taking direction d
     * 
     * @param d Direction taken by the Snake next turn 
     * @param apple Apple's position on the Grid (x,y)
     * 
     * @return Returns true if the Snake will eat the apple
     */
    bool isEatingApple(Dir d, std::pair<int,int> apple);
};

#endif
