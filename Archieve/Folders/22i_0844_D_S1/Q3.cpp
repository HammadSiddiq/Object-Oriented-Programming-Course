#include<iostream>
#include<string>
using namespace std;

int main()
{
  string name;
  float amount;

  float federal;
  float state;
  float medical;
  float health = 75;
  float security;
  float pension;
  float netPay;

  cout << "Enter employee name: ";
  cin >> name;

  cout << "Enter gross amount:";
  cin >> amount;

  state = amount * 0.035;
  security = amount * 0.0575;
  medical = amount * 0.0275;
  pension = amount * 0.05;
  federal = amount * 0.15;

  netPay = amount - (state + security + medical + pension + federal + health);

  cout << name << endl;
  cout << "Gross Amount: ..........$" << amount << endl;
  cout << "Federal Tax: ..........$" << federal << endl;
  cout << "Programming Exercises: | 173" << endl;
  cout << "Social Security Tax: ..........$" << security << endl;
  cout << "Medicare/Medicaid Tax: ..........$" << medical << endl;
  cout << "Pension Plan: ..........$" << pension << endl;
  cout << "Health Insurance: ..........$" << health << endl;
  cout << "Net Pay: ..........$" << netPay << endl;
  
}
