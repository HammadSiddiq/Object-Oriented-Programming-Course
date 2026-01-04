#include<iostream>
using namespace std;

int main()
{
  int a;
  int b;
  
  cout << "Enter a: ";
  cin >> a;
  
  cout << "Enter b: ";
  cin >> b;
  
  a = a ^ b;
  b = a ^ b;
  a = a ^ b;
  
  cout << "a is: " << a << endl;
  cout << "b is: " << b << endl;
}
