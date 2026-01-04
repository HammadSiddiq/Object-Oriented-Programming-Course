#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22i-0844
  // Assignment # 04
  
  const int size1 = 4;
  const int size2 = 4;
  const int size3 = 5;
  const int size4 = 3;
  const int size5 = 7;
  int totalSize;
  int finalSize = 0; 
  
  int input;
  int i = 0;
  int j = 0;
  int k = 0;
  
  totalSize = size1 + size2 + size3 + size4 + size5;
  
  int array1[size1];
  int array2[size2];
  int array3[size3];
  int array4[size4];
  int array5[size5];
  int combinedArray[totalSize];
  int uniqueArray[totalSize];
  
  
  // TAKING ELEMENTS FOR ARRAY 1
  while (i < size1)
  {
    cout << "Enter element " << (i + 1) << " of array 1: ";
    cin >> input;
    
    if (i == 0)
    {
      array1[i] = input;
      i++;
      combinedArray[j] = input;
      j++;
    }
    
    else 
    {
      if (input > array1[i - 1])
      {
        array1[i] = input;
        i++;
        combinedArray[j] = input;
        j++; 
      }
      else 
      {
        cout << "Read input in correct format." << endl;
      }
    }
  }
  
  cout << endl;
  i = 0;
  
  // TAKING ELEMENTS FOR ARRAY 2
  while (i < size2)
  {
    cout << "Enter element " << (i + 1) << " of array 2: ";
    cin >> input;
    
    if (i == 0)
    {
      array2[i] = input;
      i++;
      combinedArray[j] = input;
      j++;
    }
    
    else 
    {
      if (input > array2[i - 1])
      {
        array2[i] = input;
        i++;
        combinedArray[j] = input;
        j++; 
      }
      else 
      {
        cout << "Read input in correct format." << endl;
      }
    }
  }
  
  cout << endl;
  i = 0;
  
  // TAKING ELEMENTS FOR ARRAY 3
  while (i < size3)
  {
    cout << "Enter element " << (i + 1) << " of array 3: ";
    cin >> input;
    
    if (i == 0)
    {
      array3[i] = input;
      i++;
      combinedArray[j] = input;
      j++;
    }
    
    else 
    {
      if (input > array3[i - 1])
      {
        array3[i] = input;
        i++;
        combinedArray[j] = input;
        j++; 
      }
      else 
      {
        cout << "Read input in correct format." << endl;
      }
    }
  }
  
  cout << endl;
  i = 0;
  
  // TAKING ELEMENTS FOR ARRAY 4
  while (i < size4)
  {
    cout << "Enter element " << (i + 1) << " of array 4: ";
    cin >> input;
    
    if (i == 0)
    {
      array4[i] = input;
      i++;
      combinedArray[j] = input;
      j++;
    }
    
    else 
    {
      if (input > array4[i - 1])
      {
        array4[i] = input;
        i++;
        combinedArray[j] = input;
        j++; 
      }
      else 
      {
        cout << "Read input in correct format." << endl;
      }
    }
  }
  
  cout << endl;
  i = 0;
  
  // TAKING ELEMENTS FOR ARRAY 5
  while (i < size5)
  {
    cout << "Enter element " << (i + 1) << " of array 5: ";
    cin >> input;
    
    if (i == 0)
    {
      array5[i] = input;
      i++;
      combinedArray[j] = input;
      j++;
    }
    else 
    {
      if (input > array5[i - 1])
      {
        array5[i] = input;
        i++;
        combinedArray[j] = input;
        j++;
      }
      else 
      {
        cout << "Read input in correct format." << endl;
      }
    }
  }
 
  
  // ARRANGING IN DESCEDING ORDER
  for (int i = 0; i < totalSize - 1; i++)
  {
    for (int j = i + 1; j < totalSize; j++)
    {
      int temporary;
      
      if(combinedArray[i] < combinedArray[j])
      {
        temporary = combinedArray[i];
        combinedArray[i] = combinedArray[j];
        combinedArray[j] = temporary;
      }
    }
  }
  
  // REMOVING DUPLICATES
  while (k < totalSize)
  {
    if (k == 0)
    {
      uniqueArray[finalSize] = combinedArray[k];
      k++;
      finalSize++;
    }
    else
    {
      if (combinedArray[k] != combinedArray[k - 1])
      {
        uniqueArray[finalSize] = combinedArray[k];
        k++;
        finalSize++;
      }
      else
      {
        k++;
      }
    }
  }
   
  
  // START 0F DISPLAYING 
  /*cout << "Combined Array: ";
  for (int i = 0; i < totalSize; i++)
  {
    cout << combinedArray[i] << " ";
  }
  cout << endl;*/
  
  
  
  cout << "Merged Array: ";
  for (int i = 0; i < finalSize; i++)
  {
    cout << uniqueArray[i] << " ";
  }

  cout << endl;
}
