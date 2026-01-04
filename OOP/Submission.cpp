#include <iostream>
using namespace std;

// Name: Hammad Muhammad Siddique
// Student ID: 22I-0844
// Assignment Number: 01

char* removeSentence(char* Para, char* input)
{
  int size = 200;
  int index = 0;
  int j = 0;
  char* newArray = new char[size];
  
  for (int i = 0; i < size; i++)
  {
    if (input[index] == Para[i])
    {
      if (index == 0)
      {
        if ((index == 0 && Para[i] == ' ') && (input[index + 1] == Para[i + 1]))
        {
          index++;
          //continue;
        }
        else if (input[index + 1] == Para[i + 1])
        {
          index++;
        }
        else
        {
          newArray[j] = Para[i];
          j++;
        }
      }
      else
      {
        if(input[index + 1] != '\0')
        {
          if ((input[index + 1] == Para[i + 1]) && (input[index - 1] == Para[i - 1]))
          {
            index++;
          }
          else
          {
            newArray[j] = Para[i];
            j++;
          }
        }
        else if (input[index + 1] == '\0')
        {
          index++;
        }
        else if (input[index] == '\0' && Para[i] == ' ')
        {
          break;
        }
      } 
    }
    else if (input[index] != Para[i])
    {
      newArray[j] = Para[i];
      j++;
    }
  }
  
  char* finalArray = new char[size];
     
  for (int i = 0; i < j; i++)
  {
    if (newArray[i] == ' ' && newArray[i + 1] == ' ')
    {
      continue;
    }
    else
    {
      finalArray[i] = newArray[i];
    }
  }
  return finalArray;
}

bool FindSubString(char* Str, char* substr, int& start, int& end)
{
  int size = 100;
  bool checkBool;
  int index = 0;
  int count = 0;
  
  while(substr[count] != '\0')
  {
    count++;
  }
  
  for (int i = 0; i < size; i++)
  {
    if (substr[0] == Str[i])
    {
      start = i;
      break;
    }
    else
    {
      start = -1;
    }
  }
  
  for (int i = 0; i < count; i++)
  {
    if (substr[count - 1] == Str[i])
    {
      end = i;
      break;
    }
    else
    {
      end = -1;
    }
  }
  
  if (start == -1 || end == -1)
  {
    start = -1;
    end = -1;
    checkBool = false;
  }
  else
  {
    checkBool = true;
  }
  
  return checkBool;
}

char*** ConvertToDynamic(char arr[], int x, int y, int z) //Converts 1D Array to 3D dynamically allocated array
{
  int count = 0;

  // CREATING THE 3D ARRAY
  char*** matrix = new char**[x];
  
  for (int i = 0; i < y; i++)
  {
    matrix[i] = new char*[x];
    
    for (int j = 0; j < z; j++)
    {
      matrix[i][j] = new char[y];
    }
  }
  
  // STORING VALUES IN 3D ARRAY
  while (arr[count] != '\0')
  {
    for (int i = 0; i < x; i++)
    {
      for (int j = 0; j < y; j++)
      {
        for (int k = 0; k < z; k++)
        {
          matrix[i][j][k] = arr[count];
          count++;
        }
      }
    }
  }
  
  return matrix;
}

bool MatchString3DArray(char*** mat, int xSize, int ySize, int zSize, char * input, int**& resultMat, int& colSize)
{
  int isPresent;
  
  return isPresent;
}

void DeleteArray(char***& arr, int x, int y, int z)
{
  for (int i = 0; i < x; i++)
  {
    for (int j = 0; j < y; j++)
    {
      delete[] arr[i][j];
    }
    delete[] arr[i];
  }
  delete[] arr;
}

bool isperfectNumber(int n)
{
  int sum = 1;
  for (int i = 2; i * i <= n; i++)
  {
    if (n % i == 0)
    {
      sum += i;
      if (i * i != n)
      {
        sum += n / i;
      }
    }
  }
  return n > 1 && sum == n;
}

int findVowels(char* str)
{
  int vowelCount;

  if (*str == '\0')
  {
      return 0;
  }
  
  vowelCount = findVowels(str + 1);
  
  if (*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u' || *str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U')
  {
    vowelCount++;
  }
  return vowelCount;
}

int pascal(int row, int col)
{
  if (col == 0 || col == row)
  {
    return 1;
  }
  else
  {
    return pascal(row - 1, col - 1) + pascal(row - 1, col);
  }
}

void PrintPattern1(int start, int end)
{
  if (start == end / 2)
  {
    cout << "*\n";
  }
  else 
  {
    for (int i = 0; i < (end / 2) - start; i++)
    {
        cout << " ";
    }
    cout << "*\n";
        
    PrintPattern1(start + 1, end);
        
    for (int i = 0; i < (end / 2) - start; i++)
    {
      cout << " ";
    }
    cout << "*\n";
  }
}

void printLowerHalf(int stars, int spaces, int total)
{
  int spaceHolder = spaces - 2;
  
  while (stars != (spaces + total + 1) / 2)
  {
    if (stars % 2 != 0)
    {
      for (int i = 0; i < stars; i += 2)
      {
        cout << '*';
      }
  
      for (int i = spaceHolder; i > 0; i -= 2)
      {
        cout << ' ';
      }
  
      for (int i = 0; i < stars; i += 2)
      {
        cout << '*';
      }
      cout << endl;
    }
    
    stars++;
    spaceHolder -= 2;
  }
  
  return;
}


void printDiamond(int stars, int spaces, int total)
{

  if (stars % 2 == 0)
  {
    for (int i = 0; i < stars; i += 2)
    {
      cout << '*';
    }
  
    for (int i = 0; i < spaces; i += 2)
    {
      cout << ' ';
    }
  
    for (int i = 0; i < stars; i += 2)
    {
      cout << '*';
    }
  }
  
  if (stars == 1)
  {
    printLowerHalf(stars, spaces, total);
  }
}

void printHollowDiamond(int total, int stars, int spaces)
{

  if (total == total / 2)
  {
    return;
  }
  else
  {
    printDiamond(stars, spaces, total);
    
    if (stars % 2 == 0)
    {
      cout << endl;
    }
    
    printHollowDiamond(total - 1, stars - 1, spaces + 2);
    
  }
  
}

void printHollowDiamond(int n)
{
  int total;
  int stars;
  int spaces;
  
  cout << "Enter the number: ";
  cin >> total;
  
  total = total * 2;
  
  stars = total;
  spaces = 0;
  
  printHollowDiamond(total, stars, spaces);
}

/*void PrintPattern2(int , int )
{

}
*/
void checkSnakeHead(int* snakeHeads, int* snakeFeet, int snakes, int& player1, int& player2, bool turn)
{
  if (turn == false)
  {
    for (int i = 0; i < snakes; i++)
    {
      if (player1 == snakeHeads[i])
      {
        cout << "Oops, snake got you!!!" << endl;
        player1 = snakeFeet[i];
        break;
      }    
    }
    
    return;
  }
  else
  {
    for (int i = 0; i < snakes; i++)
    {
      if (player2 == snakeHeads[i])
      {
        cout << "Oops, snake got you!!!" << endl;
        player2 = snakeFeet[i];
        break;
      }    
    }
    
    return;
  }   
}

void checkLadderFoot(int* ladderHeads, int* ladderFeet, int ladders, int& player1, int& player2, bool turn)
{
    if (turn == false)
  {
    for (int i = 0; i < ladders; i++)
    {
      if (player1 == ladderFeet[i])
      {
        cout << "You got lucky" << endl;
        player1 = ladderHeads[i];
        break;
      }    
    }
    
    return;
  }
  else
  {
    for (int i = 0; i < ladders; i++)
    {
      if (player2 == ladderFeet[i])
      {
        cout << "You got lucky" << endl;
        player2 = ladderHeads[i];
        break;
      }    
    }
    
    return;
  } 
}

void playDice(int* snakeHeads, int* snakeFeet, int* ladderHeads, int* ladderFeet, int snakes, int ladders, int size)
{
  int player1 = 1;
  int player2 = 1;
  int dice;
  bool turn = false;
  char roll;
  int winCheck1 = 0;
  int winCheck2 = 0;
  int player1TurnCount = 0;
  int player2TurnCount = 0;
  
  cout << "Player 1 Starting Position: " << player1 << endl;
  cout << "Player 2 Starting Position: " << player2 << endl;
  cout << endl;
  
  while (true)
  {
    
    if (turn == false)
    {
      cout << "Player 1's turn. Press any key to roll the dice." << endl;
      cin >> roll;
      
      do
      {
        dice = rand() % 7;
      }
      while (dice == 0);
      
      if (player1TurnCount == 0 && dice == 6)
      {
        cout << "You rolled a 6!" << endl;
        cout << endl;
        winCheck1 += dice;
        player1 += dice;
        cout << "Player 1 Current Postion: " << player1 << endl;
        cout << "Player 2 Current Postion: " << player2 << endl;
        cout << endl;
        player1TurnCount++;
        turn = true;
      }
      else if (player1TurnCount == 0 && dice != 6)
      {
         cout << "You rolled " << dice << endl;
         cout << "You need to roll a 6 to start the game." << endl;
         cout << endl;
         cout << "Player 1 Current Postion: " << player1 << endl;
         cout << "Player 2 Current Postion: " << player2 << endl;
         cout << endl;
         turn = true;
      }
      else if (player1TurnCount != 0)
      {
        winCheck1 += dice;
      
        cout << "You rolled " << dice << endl;
        cout << endl;
      
        if (winCheck1 > size)
        {
          cout << "You rolled a greater number!" << endl;
        }
        else
        {
          player1 += dice;
        }
      
        if (player1 == size)
        {
          cout << "Player 1 has won the game!" << endl;
          break;
        }
      
        checkLadderFoot(ladderHeads, ladderFeet, ladders, player1, player2, turn);
        checkSnakeHead(snakeHeads, snakeFeet, snakes, player1, player2, turn);
      
        winCheck1 = player1;
      
        cout << "Player 1 Current Postion: " << player1 << endl;
        cout << "Player 2 Current Postion: " << player2 << endl;
        cout << endl;
      
        turn = true;
        continue;
      }  
    }
    else
    {
      cout << "Player 2's turn. Press any key to roll the dice." << endl;
      cin >> roll;
      
      do
      {
        dice = rand() % 7;
      }
      while (dice == 0);
      
      if (player2TurnCount == 0 && dice == 6)
      {
        cout << "You rolled a 6!" << endl;
        cout << endl;
        winCheck2 += dice;
        player2 += dice;
        cout << "Player 1 Current Postion: " << player1 << endl;
        cout << "Player 2 Current Postion: " << player2 << endl;
        cout << endl;
        player2TurnCount++;
        turn = false;
      }
      else if (player2TurnCount == 0 && dice != 6)
      {
        cout << "You rolled " << dice << endl;
        cout << "You need to roll a 6 to start the game." << endl;
        cout << endl;
        cout << "Player 1 Current Postion: " << player1 << endl;
        cout << "Player 2 Current Postion: " << player2 << endl;
        cout << endl;
        turn = false;
      }
      else if (player2TurnCount != 0)
      {
        winCheck2 += dice;
      
        cout << "You rolled " << dice << endl;
        cout << endl;
      
        if (winCheck2 > size)
        {
          cout << "You rolled a greater number!" << endl;
        }
        else
        {
          player2 += dice;
        }
      
        if (player2 == size)
        {
          cout << "Player 2 has won the game!" << endl;
          break;
        }
      
        checkLadderFoot(ladderHeads, ladderFeet, ladders, player1, player2, turn);
        checkSnakeHead(snakeHeads, snakeFeet, snakes, player1, player2, turn);
      
        winCheck2 = player2;
      
        cout << "Player 1 Current Postion: " << player1 << endl;
        cout << "Player 2 Current Postion: " << player2 << endl;
        cout << endl;
      
        turn = false;
        continue;
      }
    } 
  }
}

void snakeBoardCreation()
{

  int rows;
  int columns;
  int size;
  int step = 1;
  int ladders;
  int snakes;
  int temp;
  
  // TAKING ROWS
  cout << "Enter rows: ";
  cin >> rows;
  
  // TAKING COLUMNS
  cout << "Enter columns: ";
  cin >> columns;
  
  // CALCULATING BOARD SIZE
  size = rows * columns;
  
  // CREATING BOARD
  int** gameBoard = new int*[rows];
  for (int i = 0; i < rows; i++)
  {
    gameBoard[i] = new int[columns];
  }
  
  // FILLING THE BOARD
  for (int i = rows - 1; i >= 0; i--)
  {
    for (int j = 0; j < columns; j++)
    {
      gameBoard[i][j] = step;
      step++;
    }
  }
  
  // DISPLAYING THE BOARD
  for (int i = 0; i < rows; i++)
  {
    for (int j = 0; j < columns; j++)
    {
      cout << gameBoard[i][j] << "\t";
    }
    cout << endl;
  }
  
  // CREATING SNAKES
  snakes = columns - 1;
  int* snakeHeads = new int[snakes];
  int* snakeFeet = new int[snakes];
  int numberOfSnakes = 1;
  int headHolder;
  int footHolder;
  int checkNum = 0;
  int footNum = 0;
  int headCheck = 0;
  
  // CREATING FIRST SNAKE HEAD
  do
  {
   headHolder = rand() % (size + 1);
   snakeHeads[0] = headHolder; 
  }
  while (headHolder == 0 || headHolder == 1 || headHolder == size || headHolder <= rows || headHolder <= (columns + 1));
  
  // CREATING OTHER SNAKE HEADS
  while (numberOfSnakes < snakes)
  {
    headCheck = 0;
    
    headHolder = rand() % (size + 1);
    
    for (int i = 0; i < numberOfSnakes; i++) // dangerous point
    {
      if (headHolder == snakeHeads[i]) // dangerous point
      {
        headCheck++;
      }
    }
    
    if (headHolder == 0 || headHolder == 1 || headHolder == size || headHolder <= (columns + 1)) 
    {
      continue;
    }
    else if (headCheck > 0)
    {
      continue;
    }
    else
    {
      snakeHeads[numberOfSnakes] = headHolder;
      numberOfSnakes++;
    } 
  }
  
  numberOfSnakes = 1;
  
  cout << "Snake Heads: ";
  for (int i = 0; i < snakes; i++)
  {
    cout << snakeHeads[i] << " ";
  }
  cout << endl;
  
  // CREATING FIRST SNAKE FOOT
  do
  {
    footHolder = rand() % (size + 1);
    
    checkNum = 0;
    
    for (int i = 0; i < snakes; i++)
    {
      if (footHolder == snakeHeads[i])
      {
        checkNum++;
      }
    }
    
    snakeFeet[0] = footHolder;
  }
  while (footHolder == 0 || checkNum > 0 || footHolder > (snakeHeads[0] - columns));
  
  checkNum = 0;
  
  // CREATING OTHER SNAKE FEET
  while (numberOfSnakes < snakes)
  {
    checkNum = 0;
    footNum = 0;

    footHolder = rand() % (size + 1);
    
   /* for (int i = 0; i < snakes; i++)
    {
      if (footHolder > (snakeHeads[i] + columns)) // different rows check
      {
        checkNum++;
      }
    } */
    
    for (int i = 0; i < snakes; i++)
    {
      if (footHolder == snakeHeads[i])
      {
        checkNum++;
      }
    }
    
    for (int i = 0; i < numberOfSnakes; i++) // dangerous point
    {
      if (footHolder == snakeFeet[i]) // dangerous point
      {
        footNum++;
      }
    }
    
    if (footHolder > (snakeHeads[numberOfSnakes] - columns) || footHolder == 0)
    {
      continue;
    }
    else if (footHolder == snakeFeet[numberOfSnakes - 1] || checkNum > 0 || footHolder >= snakeHeads[numberOfSnakes] || footNum > 0)
    {
      continue;
    }
    else
    {
      snakeFeet[numberOfSnakes] = footHolder;
      numberOfSnakes++;   
    }     
  }
  
  cout << "Snake Feet: ";
  for (int i = 0; i < snakes; i++)
  {
    cout << snakeFeet[i] << " ";
  }
  cout << endl;
  
  // CREATING LADDERS
  ladders = columns - 1;
  int* ladderHeads = new int[ladders];
  int* ladderFeet = new int[ladders];
  int ladderHead; 
  int ladderFoot;
  int check = 0;
  int numberOfLadders = 1;
  int snakeCheck = 0;
  
  // CREATING FIRST LADDER HEAD
  do
  {
    check = 0; 
  
    ladderHead = rand() % (size + 1);
   
    for (int i = 0; i < ladders; i++)
    {
      if (ladderHead == snakeHeads[i] || ladderHead == snakeFeet[i])
      {
        check++;
      }
    }
   
    ladderHeads[0] = ladderHead; 
  }
  while (ladderHead == 0 || ladderHead == 1 || check > 0 || ladderHead == size || ladderHead <= (columns + 1)); 
  
  // CREATING OTHER LADDER HEADS
  while (numberOfLadders < ladders)
  {
    headCheck = 0;
    check = 0;
    
    ladderHead = rand() % (size + 1);
    
    for (int i = 0; i < numberOfLadders; i++) // dangerous point
    {
      if (ladderHead == ladderHeads[i]) // dangerous point
      {
        headCheck++;
      }
    }
    
    for (int i = 0; i < ladders; i++)
    {
      if (ladderHead == snakeHeads[i] || ladderHead == snakeFeet[i])
      {
        check++;
      }
    }
    
    if (ladderHead == 0 || ladderHead == 1 || ladderHead == size || ladderHead <= (columns + 1))
    {
      continue;
    }
    else if (headCheck > 0 || check > 0)
    {
      continue;
    }
    else
    {
      ladderHeads[numberOfLadders] = ladderHead;
      numberOfLadders++;
    } 
  }
  
  numberOfLadders = 1;
  
  cout << "Ladder Heads: ";
  for (int i = 0; i < ladders; i++)
  {
    cout << ladderHeads[i] << " ";
  }
  cout << endl;
  
  // CREATING FIRST LADDER FOOT
  do
  {
    ladderFoot = rand() % (size + 1);
    
    checkNum = 0;
    
    for (int i = 0; i < ladders; i++)
    {
      if (ladderFoot == ladderHeads[i])
      {
        checkNum++;
      }
    }
    
    for (int i = 0; i < ladders; i++)
    {
      if (ladderFoot == snakeHeads[i] || ladderFoot == snakeFeet[i])
      {
        checkNum++;
      }
    }
    
    ladderFeet[0] = ladderFoot;
  }
  while (ladderFoot == 0 || ladderFoot > (ladderHeads[0] - columns) || checkNum > 0 || ladderFoot == 1);
  
  checkNum = 0;
  
  // CREATING OTHER LADDER FEET
  while (numberOfLadders < ladders)
  {
    checkNum = 0;
    footNum = 0;
    snakeCheck = 0;

    ladderFoot = rand() % (size + 1);
    
    if (ladderFoot == 1)
    {
      continue;
    }
    
    for (int i = 0; i < ladders; i++)
    {
      if (ladderFoot == ladderHeads[i])
      {
        checkNum++;
      }
    }
    
    for (int i = 0; i < ladders; i++)
    {
      if (ladderFoot == snakeHeads[i] || ladderFoot == snakeFeet[i])
      {
        snakeCheck++;
      }
    }
    
    for (int i = 0; i < numberOfLadders; i++) // dangerous point
    {
      if (ladderFoot == ladderFeet[i]) // dangerous point
      {
        footNum++;
      }
    }
    
    if (ladderFoot == 0 || ladderFoot > (ladderHeads[numberOfLadders] - columns))
    {
      continue;
    }
    else if (checkNum > 0 || ladderFoot >= ladderHeads[numberOfLadders] || footNum > 0 || snakeCheck > 0)
    {
      continue;
    }
    else
    {
      ladderFeet[numberOfLadders] = ladderFoot;
      numberOfLadders++;   
    }     
  }
  
  cout << "Ladder Feet: ";
  for (int i = 0; i < ladders; i++)
  {
    cout << ladderFeet[i] << " ";
  }
  cout << endl;
  
  cout << endl;
  
  // STARTING THE GAME
  playDice(snakeHeads, snakeFeet, ladderHeads, ladderFeet, snakes, ladders, size);
}

void startSnakeGame() // controller of the game
{
  snakeBoardCreation();
}
