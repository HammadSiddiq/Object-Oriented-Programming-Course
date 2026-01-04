#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 03
  
  int oldPairs = 1;
  int newPairs = 0;
  int totalPairs = 0;
  int months;
  
  cout << "Enter number of months: ";
  cin >> months;
  
  for (int i = 4; i <= months; i++)
  {
    newPairs = oldPairs;
    oldPairs = oldPairs + newPairs;
  }
  
  totalPairs = oldPairs + newPairs;
  
  cout << "The total number of pairs after " << months << " months will be " << totalPairs << endl;
}
