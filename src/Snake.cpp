#include "Snake.hpp"


Snake::Snake(int size)
{
  // Creating a 2 squares snake at the middle of the Grid 
  body = {std::make_pair(size/2,(size/2)-1), std::make_pair(size/2, size/2)};
}

void Snake::advance(Dir d)
{ 
  // getting the tail's cardinal location
  int x = getHead().first;
  int y = getHead().second;
  
  // taking into account the direction of the moving part
  switch(d) 
  {
    case gleft:
      x--;
      break;
    case gright:
      x++;
      break;
    case gup:
      y--;
      break;
    case gdown:
      y++;
      break;
  }

  // removing the tail part 
  body.pop_back();

  // inserting the advancing part at the front to be the new head
  body.push_front(std::make_pair(x,y));
}

std::pair<int,int> Snake::getHead()
{
  // head of the snake is at the front of the list
  return body.front();
}

std::list<std::pair<int,int>> Snake::getBody()
{
  return body;
} 

void Snake::grow(Dir dir)
{
  auto tail = body.back();    // saving the tail 
  advance(dir);               // advancing the head (tail removed in the process)
  body.push_back(tail);       // growing back the tail
}

bool Snake::isAlive(const int size_max)
{
  auto head  = getHead();
  
  /* Checking the head of the Snake */
  if  (   (head.first == 0)          || (head.second == 0)                      // if the snake is hitting the limit of the grid
       || (head.first == size_max-1) || (head.second == size_max-1)) 
  { 
      return false;                                                             // the snake is dead
  }

  /* Checking the rest of the body parts */
  for (auto it = std::next(body.begin()); it != body.end(); it++)             
    if (*it == head)                                              // if the head is at a location already occupied by a body part
      return false;                                               // the snake is dead
  
  
  return true;                                                    // if all checks are OK, the snake is alive
}
