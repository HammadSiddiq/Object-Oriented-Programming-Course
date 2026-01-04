#include<iostream>
using namespace std;

int main()
{
  // variables for total cost and tickets
  int totalCost;
  int totalTickets;
  
  // variables for price of each type of ticket
  int premiumPrice;
  int sidelinePrice;
  int boxPrice;
  int generalPrice;
  
  // varaibles for cost of each type of ticket
  int premiumCost;
  int sidelineCost;
  int boxCost;
  int generalCost;
  
  // variables for amount of each type of ticket
  int premiumAmount;
  int sidelineAmount;
  int boxAmount;
  int generalAmount;
  
  // calculating cost for general tickets
  cout << "Enter price of general ticket: ";
  cin >> generalPrice;
  
  cout << "Enter amount of general ticket: ";
  cin >> generalAmount;
  
  generalCost = generalPrice * generalAmount;
  
  // calculating cost for box tickets
  cout << "Enter price of box ticket: ";
  cin >> boxPrice;
  
  cout << "Enter amount of box ticket: ";
  cin >> boxAmount;
  
  boxCost = boxPrice * boxAmount;
  
  // calculating cost for sideline tickets
  cout << "Enter price of sideline ticket: ";
  cin >> sidelinePrice;
  
  cout << "Enter amount of genral ticket: ";
  cin >> sidelineAmount;
  
  sidelineCost = sidelinePrice * sidelineAmount;
  
  // calculating cost for premium tickets
  cout << "Enter price of premium ticket: ";
  cin >> premiumPrice;
  
  cout << "Enter amount of premium ticket: ";
  cin >> premiumAmount;
  
  premiumCost = premiumPrice * premiumAmount;
  
  // calculating total cost and tickets
  totalCost = premiumCost + sidelineCost + boxCost + generalCost;
  totalTickets = boxAmount + premiumAmount + sidelineAmount + generalAmount;
  
  // displaying total cost and tickets
  cout << "The total number of tickets are: " << totalTickets << endl;
  cout << "The total cost of tickets is: " << totalCost << endl;
}
