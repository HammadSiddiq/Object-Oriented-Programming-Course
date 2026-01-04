#include<iostream>
using namespace std;

int main()
{
  int a, b, c;
  
  cout << "Enter first number: ";
  cin >> a;
  
  cout << "Enter second number: ";
  cin >> b;
  
  cout << "Enter third number: ";
  cin >> c;
  
  // check a 
  if (a < b)
  {
    if (a < c)
    {
      cout << a << " is the smallest" << endl;
    }
  }
  
  // check b
  if (b < a)
  {
    if (b < c)
    {
      cout << b << " is the smallest" << endl;
    }
  }  
    
  // check c  
  if (c < a)
  {
    if (c < b)
    {
      cout << c << " is the smallest" << endl;
    }
  }
}
