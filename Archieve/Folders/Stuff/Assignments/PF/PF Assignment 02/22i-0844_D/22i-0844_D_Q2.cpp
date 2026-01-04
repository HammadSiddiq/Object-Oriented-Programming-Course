#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22i-0844
  // Assignment 02
  
  int day;
  int month;
  
  cout << "Enter day: ";
  cin >> day;
  
  cout << "Enter month: ";
  cin >> month;
  
  // APPLYING INPUT VALIDATION
  if((month > 12 || month < 1) && (day > 0 && day < 32))
  {
    cout << "Invalid Month Input." << endl;
  }
  else if((day > 31 || day < 1) && (month > 0 && month < 13))
  {
    cout << "Invalid Day Input." << endl;
  }
  else if ((day > 31 || day < 1) && (month > 12 || month < 1))
  {
    cout << "Invalid Day and Month Input" << endl;
  }
  
  // CHECKING FOR SEASONS
  if(((day >= 16 && day <= 31) && month == 12) || (month == 1) || (month == 2) || (month == 3 && day <= 15))
  {
    cout << "Winter" << endl;
  }
  else if(((day >= 16 && day <= 31) && month == 3) || (month == 4) || (month == 5) || (month == 6 && day <= 15))
  {
    cout << "Spring" << endl;
  }
  else if(((day >= 16 && day <= 31) && month == 6) || (month == 7) || (month == 8) || (month == 9 && (day <= 15 && day > 0)))
  {
    cout << "Summer" << endl;
  }
  else if(((day >= 16 && day <= 31) && month == 9) || (month == 10) || (month == 11) || (month == 12 && day <= 15))
  {
    cout << "Fall" << endl;
  }
}
