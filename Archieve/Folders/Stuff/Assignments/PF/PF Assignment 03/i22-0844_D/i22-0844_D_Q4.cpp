#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 03
  
  int years = 0;
  int townApopulation;
  int townBpopulation;
  float townAgrowthRate;
  float townBgrowthRate;
  
  cout << "Enter the population of town A: ";
  cin >> townApopulation; // town A has less population 
  
  cout << "Enter the population growth rate of town A: ";
  cin >> townAgrowthRate; // town A has higher growth rate
  
  cout << "Enter the population of town B: ";
  cin >> townBpopulation; // town B has higher population
  
  cout << "Enter the population growth rate of town B: ";
  cin >> townBgrowthRate; // town B has less growth rate
  
  while (true)
  {
    townApopulation = townApopulation * (1 + townAgrowthRate);
    townBpopulation = townBpopulation * (1 + townBgrowthRate);
    years++;
    if (townApopulation >= townBpopulation)
    {
      break;
    }
  }
  
  cout << "The population of town A is " << townApopulation << endl;
  cout << "The population of town B is " << townBpopulation << endl;
  cout << "It has taken " << years << " years for town A population to become greater than town B population" << endl;
}
