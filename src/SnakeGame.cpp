#include "SnakeGame.hpp"
#include "SdlEngine.hpp"

SnakeGame::SnakeGame(int size, int seed) : snake(size), grid(size,&snake,seed) 
{
  eng = new SdlEngine(&grid);
}

void SnakeGame::run()
{
  eng->init();
  eng->display();
  eng->getInput();
  eng->quit();
}
