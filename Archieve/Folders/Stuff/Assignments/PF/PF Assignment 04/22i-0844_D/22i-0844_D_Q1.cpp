#include<iostream>
using namespace std;

int euclideanGCD(int, int);

int main()
{
  // Hammad Muhammad Siddique
  // 22i-0844
  // Assignment # 04
  
  int output; // stores the final output
  int firstNum; // stores the number for m
  int secondNum; // stores the numbe for n
  
  cout << "Enter first number: "; // prompts the user to enter the first number
  cin >> firstNum; // takes input the first number
  
  cout << "Enter second number: "; // prompts the user to enter the second number
  cin >> secondNum; // takes input the second number
  
  output = euclideanGCD(firstNum, secondNum); // executes the function and result in output
  
  cout << "The greatest common divisor of " << firstNum << " and " << secondNum << " is " << output << endl; // displays the final output 
}

int euclideanGCD(int m, int n)
{
  int temp; // stores n before it is changed
  int result; // stores the result
  
  while (n != 0)
  {
    temp = n; // assigns the value of n to temp
    n = m % n; // stores the remainder of m / n in n
    m = temp; // assigns the value of temp to m
  }
  
  result = m; // assigns the value of m to result
  return result; // returns result
}
