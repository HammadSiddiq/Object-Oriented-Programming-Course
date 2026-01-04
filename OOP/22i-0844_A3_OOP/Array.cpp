#include<iostream>
#include"Array.h"
using namespace std;

// Hammad Siddique
// 22I-0844
// Assignment 03

Array::Array()
{
  arraySize = 0;
  actualArray = NULL;
}

Array::Array(int size)
{
  arraySize = size;
  actualArray = new int[size];
  
  for (int i = 0; i < size; i++)
  {
    actualArray[i] = 0;
  } 
            
}

Array::Array(int* array, int size)
{
  arraySize = size;
  actualArray = new int[size];
        
  for (int i = 0; i < size; i++)
  {
    actualArray[i] = array[i];
  }
}

Array::Array(const Array& array)
{
  arraySize = array.arraySize;
  actualArray = new int[arraySize];
        
  for (int i = 0; i < arraySize; i++)
  {
    actualArray[i] = array.actualArray[i];
  }     
}

int& Array::operator[](int i)
{
  if (i < 0 || i >= arraySize)
  {
    cout << "Index out of range\n";
    exit(1);
  }
    
  return actualArray[i];
}

int& Array::operator[](int i) const
{
  if (i < 0 || i >= arraySize)
  {
    cout << "Index out of range\n";
    exit(1);
  }
  return actualArray[i];
}

const Array& Array::operator=(const Array& array)
{
  if (this != &array)
  {
    if (arraySize != array.arraySize)
    {
      delete[] actualArray;
      arraySize = array.arraySize;
      actualArray = new int[arraySize];
    }
    
    for (int i = 0; i < arraySize; i++)
    {
      actualArray[i] = array.actualArray[i];
    }
  }
    return *this;
}

Array Array::operator+(const Array& array)
{
  if (arraySize != array.arraySize)
  {
    cout << "Arrays are not of same size\n";
    exit(1);
  }
  
  Array result(arraySize);
  
  for (int i = 0; i < arraySize; i++)
  {
    result.actualArray[i] = actualArray[i] + array.actualArray[i];
  }
  
  return result;
}

Array Array::operator-(const Array& array) {
    if (arraySize != array.arraySize) {
        cout << "Arrays are not of same size\n";
        exit(1);
    }
    Array result(arraySize);
    for (int i = 0; i < arraySize; i++) {
        result.actualArray[i] = actualArray[i] - array.actualArray[i];
    }
    return result;
}

Array Array::operator++()
{
  for (int i = 0; i < arraySize; i++)
  {
    actualArray[i]++;
  }
  
  return *this;
}

Array Array::operator++(int)
{
  Array temp(*this);
  
  for (int i = 0; i < arraySize; i++)
  {
    actualArray[i]++;
  }
  
  return temp;
}

Array& Array::operator--(int)
{
  for (int i = 0; i < arraySize; i++)
  {
    actualArray[i]--;
  }
  
  return *this;
}

bool Array::operator==(const Array& array) const
{
  if (arraySize != array.arraySize)
  {
    return false;
  }
  
  for (int i = 0; i < arraySize; i++)
  {
    if (actualArray[i] != array.actualArray[i])
    {
        return false;
    }
  }
  
  return true;
}

bool Array::operator!()
{
  for (int i = 0; i < arraySize; i++)
  {
    if (actualArray[i] != 0)
    {
      return false;
    }
  }
  
  return true;
}

void Array::operator+=(const Array& array)
{
  if (arraySize != array.arraySize)
  {
    cerr << "Arrays are of different sizes." << endl;
    return;
  }
  
  for (int i = 0; i < arraySize; i++)
  {
    actualArray[i] += array.actualArray[i];
  }
}

void Array::operator-=(const Array& array)
{
  if (arraySize != array.arraySize)
  {
    cerr << "Arrays are of different sizes." << endl;
    return;
  }
  
  for (int i = 0; i < arraySize; i++)
  {
    actualArray[i] -= array.actualArray[i];
  }
}

int Array::operator()(int idx, int val)
{
  if (idx < 0 || idx >= arraySize)
  {
    return -1;
  }
  
  if (actualArray[idx] != val)
  {
    return -1;
  }
  
  for (int i = idx; i < arraySize - 1; i++)
  {
    actualArray[i] = actualArray[i+1];
  }
  
  actualArray[arraySize - 1] = 0;
  
  return 1;
}

int Array::size() 
{
  return arraySize;
}

int* Array::getArray()
{
  return actualArray;
}

Array::~Array()
{
  delete[] actualArray;
}

ostream& operator<<(ostream& output, Array& array)
{
  for (int i = 0; i < array.size(); i++)
  {
    output << array.getArray()[i] << " ";
  }
  
  output << endl;
  return output;
}

istream& operator>>(istream& input, Array& array)
{
  for (int i = 0; i < array.size(); i++)
  {
    input >> array.getArray()[i];
  }
  
  return input;
}
