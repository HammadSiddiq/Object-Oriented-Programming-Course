#include<iostream>
using namespace std;

char* removeSentence(char* Para, char* input);
bool FindSubString(char* Str, char* substr,int & start, int & end);

int main()
{
  int size = 100;
  char* array = new char[size];
  char* checkArray = new char[size];
  bool returnBool;
  int start = -1;
  int end = -1;
  int arraySize = 0;
  
  cout << "Enter string: ";
  cin.getline(array, size);
  
  cout << "Enter sub-string: ";
  cin.getline(checkArray, size);
  
  while(array[arraySize] != '\0')
  {
    arraySize++;
  }
  
  returnBool = FindSubString(array, checkArray, start, end);
  
  if (returnBool)
  {
    cout << "True , Start = " << start << ", End: " << end;
  }
  else if (!returnBool)
  {
    cout << "False , Start = " << start << ", End: " << end;
  }
  cout << endl;
  
}

bool FindSubString(char* Str, char* substr,int & start, int & end)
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
