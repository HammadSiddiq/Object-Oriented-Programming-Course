#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

void concatenateWithStr(char[], int);

int main()
{
  int size;
  
  cout << "Enter the size of triangle: ";
  cin >> size;
  
  char triangle[size];
  
  for (int i = 0; i  < size; i++)
  {
    cout << "What character should be printed in line<" << (i + 1) << ">: ";
    cin >> triangle[i];
  }
  
  concatenateWithStr(triangle, size);
}

void concatenateWithStr(char triangle[], int size)
{
  
  for (int i = 0; i < size; i++)
  {
    for (int j = size - i; j > 0; j--)
    {
      cout << triangle[i];
    }
    cout << endl;
    cout << setw(i + 2);
  }
}
