#include<iostream>
using namespace std;

int main()
{
  int size;
  int temp;
  
  do 
  {
    cout << "Enter size of array (must be greater than 9 and even): ";
    cin >> size;
  }
  while (size % 2 != 0 && size < 9);
  
  int array[size];
  
  for (int i = 0; i < size; i++)
  {
    cout << "Enter element " << (i + 1) << " of array: ";
    cin >> array[i];
  }
  
  cout << "The original array: ";
  for (int i = 0; i < size; i++)
  {
    cout << array[i] << " ";
  }
  cout << endl;
  
  for (int i = 0; i < size; i += 2)
  {
    temp = array[i];
    array[i] = array[i + 1];
    array[i + 1] = temp;
  }
  
  cout << "Array after sorting once: ";
  for (int i = 0; i < size; i++)
  {
    cout << array[i] << " ";
  }
  cout << endl;
  
  for (int i = 0; i < size; i += 2)
  {
    temp = array[i];
    array[i] = array[i + 1];
    array[i + 1] = temp;
  }
  
  cout << "Array after sorting twice: ";
  for (int i = 0; i < size; i++)
  {
    cout << array[i] << " ";
  }
  cout << endl;
}
