#include<iostream>
using namespace std;

int main()
{
  int number;
  
  cout << "Enter number to find factorial: ";
  cin >> number;
  
  int factorial = 1;
  
  for(int i = 1; i <= number; i++)
  {
    factorial = factorial * i; 
  }
  
  cout << factorial << endl;
}
