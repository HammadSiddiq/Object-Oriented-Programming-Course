#include<iostream>
using namespace std;

int size;

int factorial (float);
float formula (float);

int main()
{
  
  cout << "Enter the size of the array: ";
  cin >> ::size;
  
  int array[::size];
  float processedArray[::size];
  
  for (int i = 0; i < ::size; i++)
  {
    cout << "Enter element " << (i + 1) << " of the array: ";
    cin >> array[i];
  }
  
  for (int i = 0; i < ::size; i++)
  {
    if (array[i] % 2 == 0) // if it is even
    {
      processedArray[i] = factorial(array[i]);
    }
    else
    {
      processedArray[i] == formula(array[i]); 
    }
  }
  
  cout << "Array before processing: ";
  for (int i = 0; i < ::size; i++)
  {
    cout << array[i] << " ";
  }
  cout << endl;
  
  cout << "Array after processing: ";
  for (int i = 0; i < ::size; i++)
  {
    cout << processedArray[i] << " ";
  }
  cout << endl;
}

int factorial(float number)
{
  int fact = 1;
  
  for (int i = 1; i < number; i++)
  {
    fact = fact * i;
  }
  
  return fact;
}

float formula(float number)
{
  float result;
  
  result = ((number + 1) * (number - 1)) / (::size * ::size) + 1;
  
  return result;
}

