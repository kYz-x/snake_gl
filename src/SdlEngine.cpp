#include <iostream>
#include <cstdlib>
#include "SdlEngine.hpp"

using namespace std;

SdlEngine::SdlEngine(Grid *g) : Engine(g), window(nullptr), renderer(nullptr) {}

void SdlEngine::init()
{
  // SDL Initialization
  if (SDL_Init(SDL_INIT_VIDEO) < 0)
  {
    std::cerr << "SDL: error during initialization." << SDL_GetError() << std::endl;
    exit(EXIT_FAILURE);
  }

  // Object Initializations
  window = SDL_CreateWindow("Snake Game", SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED, 500, 500, SDL_WINDOW_SHOWN);
  renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
}

void SdlEngine::quit()
{
  // Cleaning up before exit
  SDL_DestroyWindow(window);
  SDL_Quit();
}

void SdlEngine::display()
{
  // Rendering Function calls
  SDL_SetRenderDrawColor(renderer, 0x10, 0x10, 0x10, 0xFF);
  SDL_RenderClear(renderer);
  // SDL_SetRenderDrawColor(renderer, 0xE0, 0x00, 0x00, 0xFF);
  // SDL_RenderFillRect(renderer, &rect);
  SDL_RenderPresent(renderer);
}

void SdlEngine::getInput()
{
  bool quit = false;

  // Waiting for user input
  while (!quit)
  {
    while (SDL_PollEvent(&event) != 0)
    {
      if (event.type == SDL_QUIT)
        quit = true;
    }
  }
}
