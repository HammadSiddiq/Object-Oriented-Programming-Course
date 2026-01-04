#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 03
  
  int iterations = 0;
  int number;
  cout << "Enter a number: ";
  cin >> number;
  
  if (number <= 1)
  {
    cout << "You have entered the number that is less or equal to one." << endl;
  }
  else
  {
    while (number > 1)
    {
      if (number % 2 != 0)
      {
        number = (number * 3) + 1;
        iterations++;
      }
    
      if (number % 2 == 0)
      {
        number = number / 2;
        iterations++;
      }
    }
    
    cout << "It has taken " << iterations << " iterations to reduce the number to 1." << endl;
  }
}
