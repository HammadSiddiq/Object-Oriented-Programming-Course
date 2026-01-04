#include <iostream>
using namespace std;

char* removeSentence(char* Para, char* input)
{
  int size = 100;
  int index = 0;
  char* newArray = new char[size];
  
  for (int i = 0; i < size; i++)
  {
    if ((input[index] == Para[i]))
    {
      if (index == 0)
      {
        if (input[index + 1] == Para[i + 1])
        {
          index++;
        }
        else
        {
          newArray[i] = Para[i];
        }
      }
      else
      {
        if ((input[index + 1] == Para[i + 1]) && (input[index - 1] == Para[i - 1]))
        {
          index++;
        }
        else
        {
          newArray[i] = Para[i];
        }
      }
      
    }
    else if (input[index] != Para[i])
    {
      newArray[i] = Para[i];
    }
  }
  
  return newArray;
}

bool FindSubString(char* Str, char* substr, int& start, int& end)
{

}

char*** ConvertToDynamic(char arr[], int x, int y, int z) //Converts 1D Array to 3D dynamically allocated array
{

}

bool MatchString3DArray(char*** mat, int xSize, int ySize, int zSize, char * input, int**& resultMat, int& colSize)
{

}

void DeleteArray(char***& arr, int x, int y, int z)
{
    
}

bool isperfectNumber(int n)
{

}

int findVowels(char* str)
{

}

int pascal(int row, int col)
{

}

void PrintPattern1(int start, int end)
{

}

void printHollowDiamond(int n)
{

}

void PrintPattern2(int , int )
{

}

void startSnakeGame() // controller of the game
{

}
