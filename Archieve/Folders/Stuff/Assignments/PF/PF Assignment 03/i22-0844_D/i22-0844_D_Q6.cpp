#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 03
  
  // VARIABLES FOR SUM
  int sum = 0;
  int oddSum = 0;
  
  // CREATING THE TWO NUMBERS
  int firstNum;
  int secondNum;
  
  // TAKING THE FIRST NUMBER FROM THE USER
  cout << "Enter a number: ";
  cin >> firstNum;
  
  // TAKING THE SECOND NUMBER FROM THE USER
  cout << "Enter a greater number: ";
  cin >> secondNum;
  
  // APPLYING VALIDATION CHECK
  if (firstNum > secondNum || firstNum == secondNum)
  {
    cout << "Error! The first number in not smaller than the second number." << endl;
  }
  else
  {
    cout << "Odd Numbers Between First and Second Number: ";
    for (int i = firstNum; i < secondNum; i++)
    {
      if (i % 2 != 0)
      {
        cout << i << " ";
        oddSum = oddSum + (i * i);
      }
    }
    cout << endl;
    
    // CALCULATING SUM OF EVEN NUMBERS
    for (int i = firstNum; i < secondNum; i++)
    {
      if (i % 2 == 0)
      {
        sum += i;
      }
    }
    cout << "The sum of all even numbers between the first number and the second number is " << sum << endl;
    //cout << "The sum of the sqaure of all odd numbers between first number and second number is: " << oddSum << endl;
    
    // DISPLAYING UPPERCASE CHARACTERS
    cout << "Uppercase Letters Between First and Second Number: ";
    for (int i = firstNum; i < secondNum; i++)
    {
      if (i >= 65 && i <= 90)
      {
        cout << char(i) << " ";
      }
    }
    cout << endl;
    
    // DISPLAYING NUMBERS BETWEEN 1 AND 10
    cout << "The numbers between 1 and 10 are: ";
    for (int i = 2; i < 10; i++)
    {
      cout << i << " ";
    }
    cout << endl;
    
    // DISPLAYING SQAURES BETWEEN NUMBERS 1 AND 10
    cout << "The sqaures of numbers between 1 and 10 are: ";
    for (int i = 2; i < 10; i++)
    {
      cout << (i * i) << " ";
    }
    cout << endl;
  }
}
