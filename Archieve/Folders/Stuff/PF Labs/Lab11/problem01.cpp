#include<iostream>
using namespace std;

int main()
{
  int temp;
  int temp2;
  int size;
  cout << "Enter the size of the array: ";
  cin >> size;
  
  if ((size <= 9 && size % 2 != 0) || size % 2 != 0)
  {
    cout << "Error! Enter a even number that is greater than 9" << endl;
  }
  else
  {
    int originalArray[size];
    int swappedArray[size];
    int doubleSwappedArray[size];
    for (int i = 0; i < size; i++)
    {
      cout << "Enter array element " << (i + 1) << ": ";
      cin >> originalArray[i];
      swappedArray[i] = originalArray[i];
    }
    
    for (int j = 0; j < size; j+= 2)
    {
      temp = originalArray[j];
      originalArray[j] = originalArray[j + 1];
      originalArray[j + 1] = temp;
    }
    
    for (int m = 0; m < size; m++)
    {
      doubleSwappedArray[m] = originalArray[m];
    }
    
    for (int n = 0; n < size; n+= 2)
    {
      temp2 = doubleSwappedArray[n];
      doubleSwappedArray[n] = doubleSwappedArray[n + 1];
      doubleSwappedArray[n + 1] = temp2;
    }
    
    cout << "Original array before swapping: ";
    for (int k = 0; k < size; k++)
    {
      cout << swappedArray[k] << " ";
    }
    cout << endl;
    
    cout << "Array after swapping once: ";
    for (int l = 0; l < size; l++)
    {
      cout << originalArray[l] << " ";
    }
    cout << endl;
    
    cout << "Array after swapping twice: ";
    for (int o = 0; o < size; o++)
    {
      cout << doubleSwappedArray[o] << " ";
    }
    cout << endl;
  }
}
