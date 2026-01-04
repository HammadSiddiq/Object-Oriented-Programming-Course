#include<iostream>
using namespace std;

int digit(int, int);

int main()
{
  // Hammad Muhammad Siddique
  // 22i-0844
  // Assignment # 04
  
  int number;
  int location;
  int result;
  
  cout << "Enter the number: ";
  cin >> number;
  
  if (number < 0)
  {
    cout << "Error! Please enter a positive number." << endl;
  }
  else
  {
    cout << "Enter the digit number: ";
    cin >> location;
  
    result = digit(number, location);
  
    cout << result << " lies at the " << location << " place of the number " << number << endl;
  }
  
}

int digit(int n, int k)
{

  int numCount = 0;
  int place = 0;
  int temp = n;
  int num;

  do
  {
    n = n / 10;
    numCount++;
  }
  while(n != 0);
  
  if (k >= 0 && k < numCount)
  {
    n = temp; // resets n
  
    int index = numCount - k; 
    while(index > 0)
    {
      num = n % 10;
      n = n / 10;
      index--;
    }
    
    place = num;   
  }
  else
  {
    cout << "Error! Index out of bound" << endl;
    place = -1;
  }
  return place;
}
