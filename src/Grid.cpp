#include "Grid.hpp"

Grid::Grid(int size, Snake* s, int seed) : SIZE(size)
{
  if (seed == 0)         // if no seed was specifally chosen
    srand(time(0));      // use "true" random generation
  else
    srand(seed);         // otherwise use the seed that was specified

  // placing the apple at a random position
  apple = std::make_pair((rand()+1)%(SIZE-1), (rand()+1)%(SIZE-1));

  snake = s;             // save a reference to the Snake inside the Grid
}
    
void Grid::display()
{
  /* Initializing the grid display with empty spaces ('.') */
  std::vector<std::vector<char>> grid(SIZE, std::vector<char>(SIZE, '.'));
  
  /* Adding the snake body parts at the specified location ('#') */
  for(auto it : snake->getBody())
  {
    grid[it.first][it.second] = '#';
  }

  /* Add the apple ('*') */
  grid[getApple().first][getApple().second] = '*';

  /* Finally, print the ASCII array on the standard output */
  for(int i = 0; i < grid.size(); i++)
  {
    for(int j = 0; j < grid.size(); j++)
      std::cout << grid[j][i] << ' ';

    std::cout << std::endl;
  }
}   

void Grid::eatApple()
{
  int x, y; 
  bool repeat;

  do
  {
    repeat = false;                  // init value

    x = (rand()+1)%(SIZE-1);         // drawing next apple's position
    y = (rand()+1)%(SIZE-1);

    for (auto p : snake->getBody())  // if a body part is already at the new apple location
      if(p == std::make_pair(x,y))
        repeat = true;               // repeat the process until the location is free

  } while (repeat);

  /* eaten apple is replaced by a new apple */
  apple = std::make_pair(x, y); 
}

const int Grid::getSize()
{
  return SIZE;
}

std::pair<int,int> Grid::getApple()
{
  return apple;
}

Snake* Grid::getSnake() 
{
  return snake;
}