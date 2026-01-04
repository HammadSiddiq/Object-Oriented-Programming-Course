#include<iostream>
using namespace std;

const int ROW = 10;
const int COL = 10;

void SearchingItem(int[ROW][COL], int, int&, int&);

int main()
{
  int item;
  int firstLocation = -2;
  int secondLocation = -2;
  int counter = 0;
  
  int Array[ROW][COL];
  
  cout << "Enter the number you want to search: ";
  cin >> item;
  
  for (int i = 0; i < ROW; i++)
  {
    for (int j = 0; j < COL; j++)
    {
      Array[i][j] = counter++;
    }
  }
  
  for (int i = 0; i < ROW; i++)
  {
    for (int j = 0; j < COL; j++)
    {
      cout << Array[i][j] << "\t";
    }
    cout << endl;
  }
  
  SearchingItem(Array, item, firstLocation, secondLocation); 
  
  if (firstLocation == -2 && secondLocation == -2)
  {
    cout << "The item does not exist in the array." << endl;
  }
  else
  {
    cout << "SUCCESS! The items exists at location " << "'" << firstLocation << "'" << " " << "'" << secondLocation << "'" << endl;
       
  }
}

void SearchingItem(int Array[ROW][COL], int item, int& firstLocation, int& secondLocation)
{
  for (int i = 0; i < ROW; i++)
  {
    for (int j = 0; j < COL; j++)
    {
      if (Array[i][j] == item)
      {
        firstLocation = i;
        secondLocation = j;
      }
    }
  }
}
