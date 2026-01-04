#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22i-0844
  // Assignment 02
  
      int num1;
      int num2;
      int num3;
      int num4;
      
      int largest;
      int l = 0;
  
  int selectNum;
  cout << "LARGEST NUMBER CALCULATOR" << endl;
  cout << "Press 3 to compare three numbers." << endl;
  cout << "Press 4 to compare four numbers." << endl;
  cin >> selectNum;
  
  switch(selectNum)
  {
    case 3:     
      cout << "Enter first number: ";
      cin >> num1;
      
      cout << "Enter second number: ";
      cin >> num2;
      
      cout << "Enter third number: ";
      cin >> num3;
      
      // CHECKING FOR THE LARGEST
      ((num1 > num2) && (num1 > num3)) ? (largest = num1) : ((num2 > num1) && (num2 > num3)) ? (largest = num2) : ((num3 > num1) && (num3 > num2)) ? largest = num3 : l++;
      
      cout << largest << " is the largest" << endl;        
    break;
    
    case 4: 
      cout << "Enter first number: ";
      cin >> num1;
      cout << "Enter second number: ";
      cin >> num2;
      cout << "Enter third number: ";
      cin >> num3;
      cout << "Enter fourth number: ";
      cin >> num4;
      
      ((num1 > num2) && (num1 > num3) && (num1 > num4)) ? (largest = num1) : ((num2 > num1) && (num2 > num3) && (num2 > num4)) ? (largest = num2) : ((num3 > num1) && (num3 > num2) && (num3 > num4)) ? largest = num3 : (num4 > num1 && num4 > num2 && num4 > num3) ? (largest = num4) : l++;
      
      cout << largest << " is the largest" << endl;
    break;
    
    default:
      cout << "Invalid Input" << endl;
  }
}
