#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 01
  
  // declaring the variables
  int wage;
  int hours;
  int tax;
  int pay;
  
  // taking input values
  cout << "Enter the hourly wage: ";
  cin >> wage;
  cout << "Enter the number of hours: ";
  cin >> hours;
  cout << "Enter withdolding tax: ";
  cin >> tax;
  cout << "" << endl;
  
  // calculating the pay

  pay = (wage * hours) * (1 - (tax / 100.0));
  
  // displaying the pay
  cout << "The net pay is: " << pay << endl;
  
  
}
