#include<iostream>
using namespace std;

int main()
{
  int rows = 20;
  int columns = 20;
  
  char grid[rows][columns];
  int battleShips = 4;
  
  const int smallShipSize = 3;
  const int mediumShipSize = 4;
  const int longShipSize = 5;
  
  int x;
  int y;
  char direction;
  int count = 1;
  
  char guessGrid[rows][columns];
  int missles = 5;
  
  for (int i = 0; i < rows; i++)
  {
    for (int j = 0; j < columns; j++)
    {
      grid[i][j] = '*';
    }
  }
  
  cout << "WELCOME TO BATTLESHIP" << endl;
  
  
  for (int i = 0; i < rows; i++)
  {
    for (int j = 0; j < columns; j++)
    {
      cout << grid[i][j] << " ";
    }
    cout << endl;
  }
  
  cout << "You can place the following ships on this grid:" << endl;
  cout << "1 Ship of Size 3" << endl;
  cout << "2 Ship of Size 4" << endl;
  cout << "1 Ship of Size 5" << endl;
  

  for (int i = 0; i < battleShips; i++)
  {
    if (i == 0)
    {
      cout << "Enter x coordinate of the ship of size 3: ";
      cin >> x;
      cout << "Enter y coordinate of the ship of size 3: ";
      cin >> y;
      cout << "Enter the orientation ('h' for horizontal and 'v' for vertical): ";
      cin >> direction;
      
      if (direction == 'h')
      {
        for (int i = 0; i < smallShipSize; i++)
        {
          grid[x][y] = 'A';
          x++;
        }
      }
      else if (direction == 'v')
      {
        for (int i = 0; i < smallShipSize; i++)
        {
          grid[x][y] = 'A';
          y++;
        }
      }
      else
      {
        cout << "Invalid orientation chosen!" << endl;
      }
    }
    if (i == 1 || i == 2)
    {
      cout << "Enter x coordinate of the ship of size 4: ";
      cin >> x;
      cout << "Enter y coordinate of the ship of size 4: ";
      cin >> y;
      
      if (grid[x][y] != 'A')
      {
        cout << "Enter the orientation ('h' for horizontal and 'v' for vertical): ";
        cin >> direction;
      
        if (direction == 'h')
        {
          for (int i = 0; i < mediumShipSize; i++)
          {
            grid[x][y] = 'A';
            x++;
          }
        }
        else if (direction == 'v')
        {
          for (int i = 0; i < mediumShipSize; i++)
          {
            grid[x][y] = 'A';
            y++;
          }
        }
        else
        {
          cout << "Invalid orientation chosen!" << endl;
        }
      }
      else
      {
        cout << "Error! There is already a ship placed at this point." << endl;
      }
    }
    if (i == 3)
    {
      cout << "Enter x coordinate of the ship of size 5: ";
      cin >> x;
      cout << "Enter y coordinate of the ship of size 5: ";
      cin >> y;
      
      if (grid[x][y] != 'A')
      {
        cout << "Enter the orientation ('h' for horizontal and 'v' for vertical): ";
        cin >> direction;
      
        if (direction == 'h')
        {
          for (int i = 0; i < longShipSize; i++)
          {
            grid[x][y] = 'A';
            x++;
          }
        }
        else if (direction == 'v')
        {
          for (int i = 0; i < longShipSize; i++)
          {
            grid[x][y] = 'A';
            y++;
          }
        }
        else
        {
          cout << "Invalid orientation chosen!" << endl;
        }
      }
      else
      {
        cout << "Error! There is already a ship placed at this point." << endl;
      }
    }
  }
  
  for (int i = 0; i < rows; i++)
  {
    for (int j = 0; j < columns; j++)
    {
      cout << grid[i][j] << " ";
    }
    cout << endl;
  }
  cout << endl;
  cout << endl;
  
  for (int i = 0; i < rows; i++)
  {
    for (int j = 0; j < columns; j++)
    {
      guessGrid[i][j] = '0';
    }
  }
  
  for (int i = 0; i < rows; i++)
  {
    for (int j = 0; j < columns; j++)
    {
      cout << guessGrid[i][j] << " ";
    }
    cout << endl;
  }
  
  cout << "You now have 5 missles to fire and destroy the ships." << endl;
    
  while (missles > 0)
  {
    cout << "Enter x coordinate of missle "  << (count) << ": ";
    cin >> x;
    cout << "Enter y coordinate of missle " << (count) << ": ";
    cin >> y;
    
    if (grid[x][y] == 'A')
    {
      cout << "HIT!" <<  endl;
      guessGrid[x][y] = 'H';
      for (int i = 0; i < rows; i++)
      {
        for (int j = 0; j < columns; j++)
        {
          cout << guessGrid[i][j] << " ";
        }
        cout << endl;
      }
      missles--;
      count++;
    }
    else
    {
      cout << "MISS!" << endl;
      guessGrid[x][y] = 'X';
      for (int i = 0; i < rows; i++)
      {
        for (int j = 0; j < columns; j++)
        {
          cout << guessGrid[i][j] << " ";
        }
        cout << endl;
      }
      missles--;
      count++;
    }
  }   
}
