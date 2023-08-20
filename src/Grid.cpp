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
  std::vector<std::vector<char>> grid = {{'.'}};
  
  /* Adding the snake body parts at the specified location ('#') */
  for(auto it : snake->getBody())
  {
    grid[it.first][it.second] = '#';
  }

  /* Add the apple ('*') */
  grid[getApple().first][getApple().second] = '*';

  /* Finally, print the ASCII array on the standard output */
  for(auto it_i : grid)
    for(auto it_j: it_i)
      std::cout << it_j << ' ';
}   

void Grid::eatApple()
{
  /* eaten apple is replaced by a new apple */
  apple = std::make_pair((rand()+1)%(SIZE-1), (rand()+1)%(SIZE-1)); 
}

const int Grid::getSize()
{
  return SIZE;
}

std::pair<int,int> Grid::getApple()
{
  return apple;
}

