#include "SnakeGame.hpp"
#include "SdlEngine.hpp"

SnakeGame::SnakeGame(int size, int seed) : snake(size), grid(size,&snake,seed) 
{
  eng = new SdlEngine(&grid);
}

void SnakeGame::run()
{
  bool quit = false;
  Dir d = gup;

  eng->init();                                     // init graphic library

  while(!quit)                                     // loop until the user close the window
  {
    eng->getInput(d,quit);                         // take the user next input

    if (snake.isEatingApple(d, grid.getApple())) { // if apple will be eaten next turn
      grid.eatApple();                             // eat the apple and place the next
      snake.grow(d);                               // the snake grow by one pixel
    } else {
      snake.advance(d);                            // else the snake only advance
    }

    eng->display();                                 // display screen ...
    SDL_Delay(100);                                 // every 100 ms

    while(!snake.isAlive(grid.getSize()) && !quit)  // when it's Game Over, freeze the screen until window is closed 
      eng->getInput(d,quit);
  }

  eng->quit();                                      // free ressources taken by the graphic library
}
