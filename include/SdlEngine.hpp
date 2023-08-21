#ifndef __SDLENGINE_H__
#define __SDLENGINE_H__

#include "Engine.hpp"
#include <SDL2/SDL.h>

/** 
 * @brief 
 */
class SdlEngine : public Engine {
  private:

    /**
     * @brief 
     */
    SDL_Window   *window  ;

    /**
     * @brief 
     */
    SDL_Renderer *renderer;

    /**
     * @brief 
     */
    SDL_Event     event   ;

  public:

     /**
     * @brief Same as Engine Class
     */
    SdlEngine(Grid *g);

    /**
     * @brief Same as Engine Class
     */
    void init();

    /**
     * @brief Same as Engine Class
     */
    void quit();

    /**
     * @brief Same as Engine Class
     */
    void display();

    /**
     * @brief Same as Engine Class
     */
    void getInput();
};

#endif
