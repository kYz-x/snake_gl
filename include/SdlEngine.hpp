#ifndef __SDLENGINE_H__
#define __SDLENGINE_H__

#include "Engine.hpp"
#include <SDL2/SDL.h>

#define PIXEL_SIZE 10
#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 640

/** 
 * @brief Class instanciating the SDL2 Multimedia Library
 */
class SdlEngine : public Engine {
  private:

    /**
     * @brief Graphical Window
     */
    SDL_Window   *window  ;

    /**
     * @brief Renderer associated with the window
     */
    SDL_Renderer *renderer;

    /**
     * @brief User input event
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
    void init() override;

    /**
     * @brief Same as Engine Class
     */
    void quit() override;

    /**
     * @brief Same as Engine Class
     */
    void display() override;

    /**
     * @brief Same as Engine Class
     */
    void getInput(Dir& d, bool& quit) override;
};

#endif
