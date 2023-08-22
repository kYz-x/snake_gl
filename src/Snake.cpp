#include "Snake.hpp"


Snake::Snake(int size)
{
  // Creating a 2 squares snake at the middle of the Grid 
  body = {std::make_pair(size/2, size/2), std::make_pair(size/2, (size/2)+1)};
}

void Snake::advance(Dir d)
{ 
  auto [x, y] = getHead();                          // getting the head's cardinal location
  auto [x2, y2] = *(std::next(getBody().begin()));  // getting the "neck"'s cardinal location (2nd item)

  switch(d)                                         // taking into account the direction of the moving part
  {                                                 // if the direction is trying to going backward, move forward instead to keep the snake moving 
    case gleft : ((x-1 != x2) ? x-- : x++); break;
    case gright: ((x+1 != x2) ? x++ : x--); break;
    case gup   : ((y-1 != y2) ? y-- : y++); break;
    case gdown : ((y+1 != y2) ? y++ : y--); break;
  }

  body.pop_back();                             // removing the tail part 
  body.push_front(std::make_pair(x,y));        // inserting the advancing part at the front to be the new head
}

std::pair<int,int> Snake::getHead()
{
  return body.front();       // head of the snake is at the front of the list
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


bool Snake::isEatingApple(Dir d, std::pair<int,int> apple)
{
  bool eat;
  auto head = getHead();

  // Depending on direction, check equality of the head's next coordinate with the apple's coordinate
  switch(d)
  {
    case gup:
      eat = (apple == std::make_pair(head.first,head.second-1));
      break;
    case gdown:
      eat = (apple == std::make_pair(head.first,head.second+1));
      break;
    case gright:
      eat = (apple == std::make_pair(head.first+1,head.second));
      break;
    case gleft:  
      eat = (apple == std::make_pair(head.first-1,head.second));
      break;
  }

  return eat;
}