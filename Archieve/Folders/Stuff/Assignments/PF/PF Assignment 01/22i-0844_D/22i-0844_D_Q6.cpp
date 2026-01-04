#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 01
  
  // declaring variables
  int totalRupees;
  int remainingAmount;
  int oneNotes;
  int fiveNotes;
  int tenNotes;
  int twentyNotes;
  int fiftyNotes;
  int hundredNotes;
  int fivehundredNotes;
  
  // taking input from user
  cout << "Enter rupees between 100 and 100000: ";
  cin >> totalRupees;
  
  fivehundredNotes = totalRupees / 500;
  remainingAmount = totalRupees % 500;
  
  hundredNotes = remainingAmount / 100;
  remainingAmount = remainingAmount % 100;
  
  fiftyNotes = remainingAmount / 50;
  remainingAmount = remainingAmount % 50;
  
  twentyNotes = remainingAmount / 20;
  remainingAmount = remainingAmount % 20;
  
  tenNotes = remainingAmount / 10;
  remainingAmount = remainingAmount % 10;
  
  fiveNotes = remainingAmount / 5;
  remainingAmount = remainingAmount % 5;
  
  oneNotes = remainingAmount / 1;
  remainingAmount = remainingAmount % 1;
  
  cout << "Currency Note" << setw(25) << ":Number" << endl;
  cout << "500" << setw(30) << fivehundredNotes << endl;
  cout << "100" << setw(29) << hundredNotes << endl;
  cout << "50" << setw(30) << fiftyNotes << endl;
  cout << "20" << setw(30) << twentyNotes << endl;
  cout << "10" << setw(30) << tenNotes << endl;
  cout << "5" << setw(31) << fiveNotes << endl;
  cout << "1" << setw(31) << oneNotes << endl;
}
