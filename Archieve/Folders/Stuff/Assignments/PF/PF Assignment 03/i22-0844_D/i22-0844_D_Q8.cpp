#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 03
  
  int rent;
  int rentIncrease;
  int maintainanceCost;
  int profit = 0;
  int maxProfit = 0;
  int idealApartments;
  int apartments;
  
  int i;
  int j;
  
  cout << "Enter number of apartments: ";
  cin >> apartments;
  
  cout << "Enter apartment rent: ";
  cin >> rent;
  
  cout << "Enter increase in rent: ";
  cin >> rentIncrease;
  
  cout << "Enter maintainance cost: ";
  cin >> maintainanceCost;
  
  profit = (apartments * rent) - (50 * maintainanceCost);
  maxProfit = profit;
  
  for (i = (apartments - 1), j = 1; i >= 1, j <= (apartments - 1); i--, j++)
  {
    profit = ((apartments - j) * (rent + (j * rentIncrease))) - ((apartments - j) * maintainanceCost);
    if (profit > maxProfit)
    {
      maxProfit = profit;
      idealApartments = i;
    }
  }
  
  cout << "To maximize profit, " << idealApartments << " appartments should be rented" << endl;
}
