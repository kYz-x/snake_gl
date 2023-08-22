#include "SnakeGame.hpp"

int main(int argc, char* argv[])
{
  SnakeGame sg(64);

  sg.run();              // game runs until the user close the window

  exit(EXIT_SUCCESS);
}
