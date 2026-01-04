#include<iostream>
using namespace std;

char* removeSentence(char* Para, char* input);

int main()
{
  int size = 200;
  char* originalArray = new char[size];
  char* newArray = new char[size];
  char* removeArray = new char[size];
  
  cout << "Enter the paragraph: ";
  cin.getline(originalArray, size);
  
  cout << "Enter the setence you want to remove: ";
  cin.getline(removeArray, size);
  
  newArray = removeSentence(originalArray, removeArray);
  
  for (int i = 0; i < size; i++)
  {
    cout << newArray[i];
  }
  cout << endl;
}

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
      cout << i << " ";
    }
  }
  

  return finalArray;
}
