#include<iostream>
using namespace std;

int pascal(int row, int col);

int main()
{
  int row;
  int column;
  int value;
  
  cout << "Enter the row: ";
  cin >> row;
  
  cout << "Enter the column: ";
  cin >> column;
  
  value = pascal(row, column);
  
  cout << "Value at position (" << row << ", " << column << ") in Pascal's Triangle: " << value << endl;
}

int pascal(int row, int col)
{
  if (col == 0 || col == row)
  {
    return 1;
  }
  else
  {
    return pascal(row - 1, col - 1) + pascal(row - 1, col);
  }
}
