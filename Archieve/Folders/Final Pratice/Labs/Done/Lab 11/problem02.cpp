#include<iostream>
using namespace std;

int main()
{
  int size;
  int largestNum;
  int secondLargestNum;
  int count = 0;
  int size2;
  int index = 0;
  int element;
  int extraNum;
  int largestNumIndex = 0;
  int size3;
  
  // TAKING ARRAY SIZE FROM THE USER
  do
  {
    cout << "Enter the size of array (must be greater than 4): ";
    cin >> size;
  }
  while (size <= 4);
  
  cout << endl;
  
  size2 = size - 1;
  size3 = size + 1;
  
  int originalArray[size];
  int splittedArray[size3];
  
  // TAKING THE ARRAY ELEMENTS
  
  do
  {
    cout << "Enter element 1 of the array (should be non-negative): ";
    cin >> element;
  }
  while (element < 0);
  
  originalArray[index] = element;
  index++;
  
  do
  {
    cout << "Enter a unique and non-negative element " << (index + 1) << " of array: ";
    cin >> element;
    
    if (element >= 0 && element != originalArray[index - 1])
    {
      originalArray[index] = element;
      index++;
    }
    else
    {
      continue;
    }
  }
  while (index != size);
  
  // FINDING THE LARGEST NUMBER
  largestNum = originalArray[0]; 
  
  
  for (int i = 1; i < size; i++)
  {
    if (originalArray[i] > largestNum)
    {
      largestNum = originalArray[i];
      largestNumIndex = i;
    }
  }
  
  int withoutLargestArray[size2];
  
  // STORING ELEMENTS IN THE ARRAY WITHOUT THE LARGEST NUMBER
  for (int i = 0; i < size; i++)
  {
    if (originalArray[i] != largestNum)
    {
      withoutLargestArray[count] = originalArray[i];
      count++;
    }
  }
  
  // FINDING THE SECOND LARGEST NUMBER
  secondLargestNum = withoutLargestArray[0];
  

  for (int i = 1; i < size2; i++)
  {
    if (withoutLargestArray[i] > secondLargestNum)
    {
      secondLargestNum = withoutLargestArray[i];
    }
  }
  
  // SPLITTING THE ARRAY
  extraNum = largestNum - secondLargestNum;
  
  for (int i = 0; i < size3; i++)
  {
    splittedArray[i] = -1;
  }
  
  splittedArray[largestNumIndex] = extraNum;
  
  if (largestNumIndex == size - 1)
  {
    splittedArray[largestNumIndex - 1] = secondLargestNum;
  }
  else if (largestNumIndex == 0)
  {
    splittedArray[largestNumIndex + 1] = secondLargestNum;
  } 
  
  
  for (int i = 0; i < size; i++)
  {
    if (splittedArray[i] == -1 && originalArray[i] != largestNum && originalArray[i] != secondLargestNum)
    {
      splittedArray[i] = originalArray[i];
    }
  }
  
  if (splittedArray[size3] == -1)
  {
    splittedArray[size3] == originalArray[size];
  }
  
  
  cout << "Largest Number: " << largestNum << endl;
  cout << "Second Largest Number: " << secondLargestNum << endl;
  cout << endl;
  
  cout << "Before Split: ";
  for (int i = 0; i < size; i++)
  {
    cout << originalArray[i] << " ";
  }
  cout << endl;
  
  cout << "After Split: ";
  for (int i = 0; i < size3; i++)
  {
    cout << splittedArray[i] << " ";
  }
  cout << endl;
  

}
