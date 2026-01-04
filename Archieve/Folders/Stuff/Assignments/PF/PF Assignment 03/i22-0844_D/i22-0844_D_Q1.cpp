#include <iostream>
#include <cmath>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 03

  int lockerNumber = 0;
  int numberOfLocker = 0;
  int divisor = 0;
  int divisorCounter = 0;
  int result = 0;
  cout << "Enter the number of lockers in a school: ";
  cin >> numberOfLocker;

  for (lockerNumber = 2; lockerNumber <= numberOfLocker; lockerNumber++)
  {
    divisor = 1;
    divisorCounter = 0;
    while (divisor <= lockerNumber)
    {
      if (lockerNumber % divisor == 0)
      {
        divisorCounter++;
      }
      divisor++;
    }
    if (divisorCounter % 2 == 1)
    {
      result++;
    }
  }
  
  cout << "The lockers that are open are: " << (result + 1) << endl;
}
