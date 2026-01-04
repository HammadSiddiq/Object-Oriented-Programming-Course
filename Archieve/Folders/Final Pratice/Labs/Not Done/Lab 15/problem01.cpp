#include<iostream>
using namespace std;

int main()
{
  int size;
  double* ptr;
  double temp;
  
  cout << "Enter array size: ";
  cin >> size;
  
  double array[size];
  ptr = array;
  
  for (int i = 0; i < size; i++)
  {
    cout << "Enter the element " << i + 1 << " of the array: ";
    cin >> *ptr;
    ptr++;
  }
  
  ptr = array;
  
    cout << "Elements before sorting: ";
  for (double i = 0; i < size; i++)
  {
    cout << *ptr << " ";
    ptr++;
  }
  cout << endl;
  
  ptr = array;
  
  for (int j = 0; j < size; j++)
  {
    for (int i = 0; i < size - 1; i++)
    {
        if (*ptr > *(ptr + 1))
        {
          temp = *ptr;
          *ptr = *(ptr + 1);
          *(ptr + 1) = temp;
        }
        ptr++;
    }
    ptr = array;
  }
  
  
  ptr = array;
  
  cout << "Elements after sorting: ";
  for (int i = 0; i < size; i++)
  {
    cout << *ptr << " ";
    ptr++;
  }
  cout << endl;
}
