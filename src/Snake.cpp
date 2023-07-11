#include <utility>
#include "Snake.hpp"

Snake::Snake(int size)
{
  /* TODO */
  body = {std::make_pair(0,0)};
}

void Snake::grow()
{
  /* TODO */
  return;
}

std::pair<int,int> Snake::getHead()
{
  /* TODO */
  return std::make_pair(0,0);
}

void Snake::advance(Dir dir)
{
  /* TODO */
  return;
}

bool Snake::isAlive()
{
  /* TODO */
  return false;
}
