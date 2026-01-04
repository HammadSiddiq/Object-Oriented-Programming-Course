#include<iostream>
using namespace std;

int* reverseArray(int arr[], int size);

int main()
{
  int size;
  int* arrayPointer;

  cout << "Enter size of the array: ";
  cin >> size;
  
  int array[size];
  
  for (int i = 0; i < size; i++)
  {
    cout << "Enter array element " << (i + 1) << ": ";
    cin >> array[i];
  }
  
  arrayPointer = reverseArray(array, size);
  
  for (int i = 0; i < size; i++)
  {
    cout << *(arrayPointer) << " ";
    arrayPointer++;
  }
  cout << endl;
}

int* reverseArray(int arr[], int size)
{
  int temp;
  int loopNum = size;
  int* arrayPointer;
  
  for (int i = 0; i < size; i++)
  {
    temp = arr[i];
    arr[i] = arr[loopNum];
    arr[loopNum] = temp;
    loopNum--;
  }
  
  arrayPointer = arr;
  
  return arrayPointer;
}
