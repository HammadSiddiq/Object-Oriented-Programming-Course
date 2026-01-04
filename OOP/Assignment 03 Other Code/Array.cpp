#include<iostream>
#include"Q1.h"
using namespace std;

Array::Array() // a default constructor
{
  arraySize = 0;
  
  int* originalArray = new int[arraySize];
}

Array::Array(int size) // a parameterized constructor initializing an Array of predefined size
{
  arraySize = size;
  
  int* originalArray = new int[size];
  
  for (int i = 0; i < size; i++)
  {
    originalArray[i] = 0;
  }
  
}
    
Array::Array(int *arr, int size) // initializes the Array with an existing Array
{
  int* originalArray = new int[size];
  
  for (int i = 0; i < size; i++)
  {
    originalArray[i] = arr[i];
  }
}

Array::Array(const Array &copy) // copy constructor
{
  int* originalArray = new int[copy.arraySize];
  
  for (int i = 0; i < copy.arraySize; i++)
  {
    originalArray[i] = copy.originalArray[i];
  }
}
    
int& Array::operator[](int i) //returns the integer at index after checking the out of range error
{
  int returnInt;
  
  if (i > (arraySize - 1) || i < 0)
  {
    cout << "The index is out of range!" << endl;
    returnInt = -1;
    return returnInt;
  }
  else
  {
    returnInt = originalArray[i];
    return returnInt;
  }
}

int& Array::operator[](int i)const // Have to understand this function
{
  int returnInt;
  
  if (i > (arraySize - 1) || i < 0)
  {
    cout << "The index is out of range!" << endl;
    returnInt = -1;
    return returnInt;
  }
  else
  {
    returnInt = originalArray[i];
    return returnInt;
  }
}
    
const Array& Array::operator=(const Array& array) //copy the array
{
  Array newArray(array.arraySize);
  
  for (int i = 0; i < array.arraySize; i++)
  {
    newArray.originalArray[i] = array[i];
  }
  
  return newArray;
}    
Array Array::operator+(const Array& array) // adds two Array
{
  Array newArray(array.arraySize);

  if (array.arraySize < arraySize)
  {
    for (int i = 0; i < array.arraySize; i++)
    {
      newArray.originalArray[i] = array.originalArray[i] + originalArray[i]; 
    }
  }
  
  else
  {
    for (int i = 0; i < arraySize; i++)
    {
      newArray.originalArray[i] = array.originalArray[i] + originalArray[i]; 
    }
  }
  
  return newArray;
}

Array Array::operator-(const Array& array) // subtracts two Array
{
  Array newArray(array.arraySize);

  if (array.arraySize < arraySize)
  {
    for (int i = 0; i < array.arraySize; i++)
    {
      newArray.originalArray[i] = originalArray[i] + array.originalArray[i]; 
    }
  }
  
  else
  {
    for (int i = 0; i < arraySize; i++)
    {
      newArray.originalArray[i] = originalArray[i] + array.originalArray[i]; 
    }
  }
  
  return newArray;
}

Array Array::operator++() // adds one to each element of Array
{
  for (int i = 0; i < arraySize; i++)
  {
    originalArray[i]++;
  }
  
  return *this;
}

Array Array::operator++(int) // adds one to each element of Array
{
  for (int i = 0; i < arraySize; i++)
  {
    originalArray[i]++;
  }
  
  return *this;
}

Array& Array::operator--(int) // subtracts one from each element of array
{
  for (int i = 0; i < arraySize; i++)
  {
    originalArray[i]--;
  }
  
  return *this;
}
    
bool Array::operator==(const Array& checkArray)const //returns true if two arrays are same
{
  bool sameCheck = false;
  int sameCount = 0;
  if (checkArray.arraySize == arraySize)
  {
    for (int i = 0; i < arraySize; i++)
    {
      if (checkArray.originalArray[i] == originalArray[i])
      {
        sameCount++;
      }
    }
    
    if (sameCount == arraySize)
    {
      return true;
    }
    else
    {
      return false;
    }
  }
  else
  {
    return false;
  }
}

bool Array::operator!() // returns true if the Array is empty
{
  if (originalArray[0] == '\0')
  {
    return true;
  }
  else
  {
    return false;
  }
}
    
void Array::operator+=(const Array& array) //adds two Array
{
  if (array.arraySize < arraySize)
  {
    for (int i = 0; i < array.arraySize; i++)
    {
      originalArray[i] = originalArray[i] + array.originalArray[i]; 
    }
  }
  
  else
  {
    for (int i = 0; i < arraySize; i++)
    {
      originalArray[i] = originalArray[i] + array.originalArray[i]; 
    }
  }
}

void Array::operator-=(const Array& array) //subtracts two Array
{
  if (array.arraySize < arraySize)
  {
    for (int i = 0; i < array.arraySize; i++)
    {
      originalArray[i] = originalArray[i] - array.originalArray[i]; 
    }
  }
  
  else
  {
    for (int i = 0; i < arraySize; i++)
    {
      originalArray[i] = originalArray[i] - array.originalArray[i]; 
    }
  }
}
    
int Array::operator()(int idx, int val)
{
  
}

int Array::size()
{
  return arraySize;
}

int* Array::getArray()
{
  return originalArray;
}

Array::~Array()
{
  delete[] originalArray;
  originalArray = NULL; 
}



ostream& operator<<(ostream& input, Array& array)
{
  int* temporaryArray = new int[array.size()]; 

  input << "[";
  
  for (int i = 0; i < array.size(); i++)
  {
    input << temporaryArray[i];
    
    if (i != array.size() - 1)
    {
      input << ", ";
    }
  }
  
  for (int i = 0; i < array.size(); i++)
  {
    array.getArray()[i] = temporaryArray[i];
  }
  
  input << "]";
  return input;
}

istream& operator>>(istream& output, Array& array)
{
  for (int i = 0; i < array.size(); i++)
  {
    output >> array.getArray()[i]; 
  }
  
  return output;
}
