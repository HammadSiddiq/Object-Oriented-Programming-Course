#include<iostream>
using namespace std;

float residentialCustomers();
float businessCustomers();

int main()
{
  int accountNumber;
  char customerCode;
  float dueAmount;
  
  cout << "Enter account number: ";
  cin >> accountNumber;
  
  cout << "Enter customer code: ";
  cin >> customerCode;
  
  if (customerCode == 'r' || customerCode == 'R')
  {
    dueAmount = residentialCustomers();
    cout << "Account number: " << accountNumber << endl;
    cout << "The total amount due is: " << dueAmount << endl;
  }
  else if (customerCode == 'b' || customerCode == 'B')
  {
    dueAmount = businessCustomers();
    cout << "Account number: " << accountNumber << endl;
    cout << "The total amount due is: " << dueAmount << endl;
  }
  else
  {
    cout << "Incorrect customer code entered!" << endl;
  }
}

float residentialCustomers()
{
  int premiumChannels;
  float totalAmount;
  
  cout << "Enter the number of premium channels: ";
  cin >> premiumChannels;
  
  totalAmount = (premiumChannels * 7.5) + 20.5 + 4.5;
  
  return totalAmount;
  
}

float businessCustomers()
{
  int premiumChannels;
  float totalAmount;
  int connections;
  
  cout << "Enter the number of basic service connections: ";
  cin >> connections;
  
  cout << "Enter the number of premium channels: ";
  cin >> premiumChannels;
  
  totalAmount = (premiumChannels * 50) + 15;
  
  if (connections > 10)
  {
    totalAmount += 75 + (5 * (connections - 10));
  }
  else if (connections <= 10)
  {
    totalAmount += 75;
  }
  
  return totalAmount;
}
