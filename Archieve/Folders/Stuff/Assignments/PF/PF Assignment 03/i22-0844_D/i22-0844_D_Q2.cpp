#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 03
  
  float loan;
  float interestRate;
  float monthlyPayment;
  float principleAmount = 0;
  float initialInterest;
  int months = 0;
  
  
  cout << "Enter the loan amount: ";
  cin >> loan;
  
  cout << "Enter the interest rate: ";
  cin >> interestRate;
  
  cout << "Enter the monthly payment: ";
  cin >> monthlyPayment;
  
  initialInterest = (((interestRate / 100) / 12.0) * loan);
  
  if (monthlyPayment < initialInterest)
  {
    cout << "Warning! The monthly payment is too low! You would be unable to pay the loan with this amount." << endl;
  }
  else
  {
    while (loan > 0)
    {
      principleAmount = monthlyPayment - (((interestRate / 100) / 12.0) * loan);
      loan = loan - principleAmount;
      months++;
    }
   
    cout << "It would take " << months << " months to repay the loan" << endl;
  }

  
}
