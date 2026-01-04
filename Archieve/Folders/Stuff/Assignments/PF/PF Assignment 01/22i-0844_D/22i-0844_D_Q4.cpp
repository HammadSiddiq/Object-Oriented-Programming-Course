#include<iostream>
#include<cmath>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 01
  
  // declaring variables
  int i, a ,b;
  
  // initializing constant values
  int u = 3, p = 4;
  
  // declaring formula parts
  double upperSqrt;
  double leftSqrt;
  double rightSqrt;
  
  // declaring result
  double result;
  
  // taking inputs from user
  cout << "Enter the value of i: ";
  cin >> i;
  cout << "Enter the value of a: ";
  cin >> a;
  cout << "Enter the value of b: ";
  cin >> b;
  
  a = a * 1.0;
  
  // breaking the formula into parts
  upperSqrt = pow((u * (pow(i,static_cast<double>(a)/b)) * ((i * i) - 1)), 0.5);
  leftSqrt = pow(((p * i) - 2), 0.5);
  rightSqrt = pow(((p * i) - 1), 0.5);
  
  // the final output
  result = upperSqrt / (leftSqrt + rightSqrt);
  cout << "The result is: " << result << endl;
  

}
