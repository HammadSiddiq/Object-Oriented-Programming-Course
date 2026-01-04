#include<iostream>
using namespace std;

int sumArray(int arr[], int size);

int main()
{
  int size;
  int sum;
  
  cout << "Enter size of array: ";
  cin >> size;
  
  int array[size];
  
  for (int i = 0; i < size; i++)
  {
    cout << "Enter array element " << (i + 1) << ": ";
    cin >> array[i];
  }
  
  sum = sumArray(array, size);
  
  cout << "The sum of the array elements is " << sum << endl;
}

int sumArray(int arr[], int size)
{
  int sum = 0;
  
  for (int i = 0; i < size; i++)
  {
    sum = sum + arr[i];
  }
  
  return sum;
}
