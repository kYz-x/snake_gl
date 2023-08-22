#include <iostream>
#include <cstdlib>
#include "SdlEngine.hpp"

using namespace std;

SdlEngine::SdlEngine(Grid *g) : Engine(g), window(nullptr), renderer(nullptr) {}

void SdlEngine::init() 
{
  // SDL2 Library Initialization
  if (SDL_Init(SDL_INIT_VIDEO) < 0)
  {
    std::cerr << "SDL: error during initialization." << SDL_GetError() << std::endl;
    exit(EXIT_FAILURE);
  }

  // object initializations
  window = SDL_CreateWindow("Snake Game", SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED, SCREEN_WIDTH, SCREEN_HEIGHT, SDL_WINDOW_SHOWN);
  renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
}

void SdlEngine::quit() 
{
  // freeing ressources taken during initialization
  SDL_DestroyWindow(window);
  SDL_Quit();
}

void SdlEngine::display()
{
  SDL_Rect rect;

  /* clear background with black color */
  SDL_SetRenderDrawColor(renderer, 0x10, 0x10, 0x10, 0xFF);
  SDL_RenderClear(renderer);

  /* render snake on top of the background with white color */
  SDL_SetRenderDrawColor(renderer, 0xFF, 0xFF, 0xFF, 0xFF);
  for(auto pixel : grid->getSnake()->getBody())
  {
    rect = {pixel.first * PIXEL_SIZE, pixel.second * PIXEL_SIZE, PIXEL_SIZE, PIXEL_SIZE};
    SDL_RenderFillRect(renderer, &rect);
  }

  /* render the apple using one pixel of white color */
  rect = {grid->getApple().first * PIXEL_SIZE, grid->getApple().second * PIXEL_SIZE, PIXEL_SIZE, PIXEL_SIZE};
  SDL_RenderFillRect(renderer, &rect);

  /* toggle the double buffer to update the screen */
  SDL_RenderPresent(renderer);
}

void SdlEngine::getInput(Dir& d, bool& quit)
{

  while (SDL_PollEvent(&event))         // loop until receiving an user input
  {
    switch(event.type)                
    {
      case SDL_QUIT:                    // if the user is closing the window
        quit = true;
        break;

      case SDL_KEYDOWN:                 // if a keyboard key was pressed
        switch(event.key.keysym.sym)  
        {
          case SDLK_UP:                 // convert to direction type depending on the arrow key pressed
            d = gup;
            break;
          case SDLK_DOWN:
            d = gdown;
            break;
          case SDLK_RIGHT:
            d = gright;
            break;
          case SDLK_LEFT:
            d = gleft;
            break;
        }
      break;
    }
  }

}
