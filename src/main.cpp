#include <iostream>
#include "Snake.hpp"
#include "Grid.hpp"

using namespace std;

/************* TODO ***************/
int main(int argc, char* argv[])
{
  const int SIZE = 64;   // Size of the square of the grid 
  Dir  dir;  

  Snake* s = new Snake(SIZE);
  Grid* g = new Grid(SIZE,s);
  
  while(s->isAlive())
  {
    if (!g->hasApple()) 
      g->putApple();
    
    dir = gleft; // SnakeGame::getInput();
    s->advance(dir);
    
    if (s->getHead() == g->getApple())
    {
      g->eatApple();
      s->grow();
    }

    g->display();
  } 

  return 0;
}
