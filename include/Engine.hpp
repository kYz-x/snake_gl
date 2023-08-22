#ifndef __ENGINE_H__
#define __ENGINE_H__

#include "Grid.hpp"

/** 
 * @brief Abstract Class used as an Interface 
 *
 * This Class is used to be a common interface API
 * for lower level graphic API (such as OpenGL and SDL2)
 */
class Engine {
  protected:

    /**
     * @brief A pointer to the Grid where the Snake moves and eats
     */
    Grid *grid;

  public:

     /**
     * @brief Class Constructor
     * 
     * @param[in] g A pointer to the Grid object used for the Game
     * 
     */
    Engine(Grid *g) : grid(g) {}

    /**
     * @brief Initialize the Graphical and/or Multimedia Library
     */
    virtual void init() = 0;

    /**
     * @brief Quit and cleanly free the ressources allocated during init()
     */
    virtual void quit() = 0;

    /**
     * @brief Render and Display the current state of the Grid
     */
    virtual void display() = 0;

    /**
     * @brief Listen for the user input
     */
    virtual void getInput(Dir& d, bool& quit) = 0;
};

#endif
