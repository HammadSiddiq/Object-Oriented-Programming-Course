#include<iostream>
using namespace std;

int businessCustomers(int, int);
int residentialCustomers(int);

int main()
{
  char code;
  int number;
  int channels;
  int connection;
  int amount;
  
  cout << "Enter account number: ";
  cin >> number;
  
  cout << "Enter customer code: ";
  cin >> code;
  
  if (code == 'b' || code == 'B')
  {
    amount = businessCustomers(channels, connection);
  }
  else if (code == 'r' || code == 'R')
  {
    amount = residentialCustomers(channels);
  }
  
  cout << "Account number: " << number << endl;
  cout << "Amount due: " << amount << endl;

}

int businessCustomers(int channels, int connections)
{
  cout << "Enter channels: ";
  cin >> channels;
  
  cout << "Enter connections: ";
  cin >> connections;
  
  float fee = 15 + (50 * channels);
  
  if (connections <= 10)
  {
    fee = fee + 75;
  }
  else if (connections > 10)
  {
    fee = fee + 75 + ((connections - 10) * 5);
  }
  
  return fee;
}

int residentialCustomers(int channels)
{
  float fee;
  
  cout << "Enter channels: ";
  cin >> channels;
  
  fee = 4.5 + 20.5 + (7.5 * channels);
  
  return fee;
}
