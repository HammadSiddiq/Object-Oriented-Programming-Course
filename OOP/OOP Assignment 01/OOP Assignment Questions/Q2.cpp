#include<iostream>
using namespace std;

char*** ConvertToDynamic(char arr[], int x, int y, int z);
void DeleteArray(char***& arr, int x, int y, int z);
bool MatchString3DArray(char*** mat, int xSize, int ySize, int zSize, char* input, int**& resultMat, int& colSize);

int main()
{
  // 3D Matrix Dimensions
  int xPages;
  int yRows;
  int zColumns;
  
  // Return Matrix Dimensions
  int rows = 50;
  int columns = 50;
  
  // Matching Function Parameters
  int columnSize = 5;
  bool wordFound;
  int outputSize = 50;
  char* word = new char[outputSize]; 
  
  // Raw Array and 3D Matrix
  char*** matrix3D; // 3D Return Array
  int size = 100;
  char* array = new char[size]; // 1D Input Array
  int length = 0;
  
  // Taking 1D Array
  cout << "Enter the matrix in the form of a string: ";
  cin.getline(array, size);
  
  while (array[length] != '\0')
  {
    length++;
  }
  
  //cout << "Enter the X, Y and Z for the 3D Matrix. The product of these should be less than or equal to the matrix entered above. ";
  //cout << endl;
  
  //cout << "Matrix Length: " << length << endl;
  //cout << endl;
  
  //do
  //{
    //cout << "Enter X: ";
   // cin >> xPages;
  
    //cout << "Enter Y: ";
   // cin >> yRows;
  
    //cout << "Enter Z: ";
    //cin >> zColumns;
    
    //cout << endl;
    
    xPages = 3;
    yRows = 3;
    zColumns = 4;
    
    
  //}
 // while(((xPages * yRows * zColumns) % length) != 0);
  
  int** outputMatrix = new int*[columnSize]; 
  for (int i = 0; i < columnSize; i++)
  {
    outputMatrix[i] = new int[yRows];
  }  
      
  
  
  matrix3D = ConvertToDynamic(array, xPages, yRows, zColumns); // Creating the 3D Matrix
  
  cout << "Enter the word that you want to search: ";
  cin.getline(word, outputSize); 
  
  wordFound = MatchString3DArray(matrix3D, xPages, yRows, zColumns, word, outputMatrix, columnSize); // Matching the word with 3D Array
  
  DeleteArray(matrix3D, xPages, yRows, zColumns); // Deleting the 3D Matrix
}

char*** ConvertToDynamic(char arr[], int x, int y, int z) //Converts 1D Array to 3D dynamically allocated array
{
  int count = 0;

  // CREATING THE 3D ARRAY
  char*** matrix = new char**[x];
  
  for (int i = 0; i < y; i++)
  {
    matrix[i] = new char*[x];
    
    for (int j = 0; j < z; j++)
    {
      matrix[i][j] = new char[y];
    }
  }
  
  // STORING VALUES IN 3D ARRAY
  while (arr[count] != '\0')
  {
    for (int i = 0; i < x; i++)
    {
      for (int j = 0; j < y; j++)
      {
        for (int k = 0; k < z; k++)
        {
          matrix[i][j][k] = arr[count];
          count++;
        }
      }
    }
  }
  
  // DISPLAYING THE 3D ARRAY
  /*for (int i = 0; i < x; i++)
  {
    for (int j = 0; j < y; j++)
    {
      for (int k = 0; k < z; k++)
      {
        cout << matrix[i][j][k] << "   ";
      }
      cout << endl;
    }
    cout << endl;
  }*/
  
  return matrix;
}

bool MatchString3DArray(char*** mat, int xSize, int ySize, int zSize, char * input, int**& resultMat, int& colSize)
{
  bool isPresent;
  int xIndex;
  int yIndex;
  int xCount = 0;
  int yCount = 0;
  int count = 0;
  
  while(input[count] != '\0')
  {
    for (int i = 0; i < xSize; i++)
    {
      for (int j = 0; j < ySize; j++)
      {
        for (int k = 0; k < zSize; k++)
        {
          if (mat[i][j][k] == input[count])
          {
            resultMat[xCount][yCount] = mat[i][j][k];
            xCount++;
            yCount++;
            count++;
          }
          else
          {
            count++;
            continue;
          }
          
        }
      }
    } 
  }
  
  return isPresent;
}

void DeleteArray(char***& arr, int x, int y, int z)
{
  for (int i = 0; i < x; i++)
  {
    for (int j = 0; j < y; j++)
    {
      delete[] arr[i][j];
    }
    delete[] arr[i];
  }
  delete[] arr;
}
