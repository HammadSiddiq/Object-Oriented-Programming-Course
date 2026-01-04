#include<iostream>
using namespace std;

int main()
{

  int size;
  cout << "Enter the size of the array: ";
  cin >> size;
  
  if (size <= 4)
  {
    cout << "Error! The size must be greater than 4!" << endl;
  }
  else
  {
    int array[size];
    int maxNum;
    int secondMax;
    int largeIndex;
    int secondIndex;
    int input;
    int k = 0;
    int newElement;
    int i = 0;
    int newArray[size + 1];
    
    // TAKING ALL ARRAY ELEMENTS FROM THE USER
    while (k < size)
    {
      if (k == 0)
      {
        cout << "Enter unique array element " << (k + 1) << ": ";
        cin >> input;
        array[k] = input;
        k++; 
      }
      if (k > 0)
      {
        cout << "Enter unique array element " << (k + 1) << ": ";
        cin >> input;
        
        if (input == array[k - 1])
        {
          cout << "You have entered a duplicate value. Please enter unique values." << endl;
        }
        else
        {
          array[k] = input;
          k++;
        }
      }
    }
    
    // FINDING THE LARGEST NUMBER
    maxNum = array[0];
    
    for (int i = 1; i < size; i++)
    {
      if (array[i] > maxNum)
      {
        maxNum = array[i];
        largeIndex = i;
      }
    }
    
    // FINDING THE SECOND LARGEST NUMBER
    if (largeIndex == size)
    {
      secondIndex = largeIndex - 1;
      secondMax = array[secondIndex];
    }
    else
    {
      secondIndex = largeIndex + 1;
      secondMax = array[secondIndex];
    }
    
    for (int i = 0; i < size; i++)
    {
      if (array[i] > secondMax && array[i] < maxNum)
      {
        secondMax = array[i];
      }
    }
    
    cout << "Largest number is: " << maxNum << endl;
    cout << "Second largest number is: " << secondMax << endl;
    
    newElement = maxNum - secondMax;
    
    cout << "Before split: ";
    for (int i = 0; i < size; i++)
    {
      cout << array[i] << " ";
    }
    cout << endl;
    
    cout << "After split: ";
    for (int i = 0; i < size + 1; i++)
    {
      cout << newArray[i] << " ";
    }
    cout << endl; 
    
  }
}

