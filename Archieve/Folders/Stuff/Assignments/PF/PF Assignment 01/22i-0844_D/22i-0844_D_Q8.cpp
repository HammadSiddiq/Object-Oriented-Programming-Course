#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 01
  
  // DECLARING VARIABLES
  int num1;
  int num2;
  int bAnd;
  int bXor;

  // TAKING TWO NUMBERS FROM THE USER
  cout << "Enter first number: ";
  cin >> num1;
  cout << "Enter second number: ";
  cin >> num2;
  
  // CODING CARRY ITERATIONS FOR EACH BIT
  
  // first iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // second iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // third iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // fourth iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // fifth iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // sixth iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // seventh iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // eight iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // nineth iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // tenth iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // eleventh iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // twelweth iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // thirteenth iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // fourteenth iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // fifteenth iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // sixteenth iteration
  bAnd = num1 & num2;
  bXor = num1 ^ num2;
  bAnd = (bAnd << 1);
  num1 = bXor;
  num2 = bAnd;
  
  // THE FINAL OUTPUT
  cout << num1 << endl;
  
  
  
  
  
  
  
  
  

  
  
}
