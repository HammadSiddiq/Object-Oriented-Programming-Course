#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22I-0844
  // Assignment 01
  
  // declaring variables
  int seconds;
  int minutes = 0;
  int hours;
  int temp;
  int number;
  
  // taking number input
  cout << "Enter a number: ";
  cin >> number;
  temp = number;

  // calculating hours  
  hours = (number >> 12);
  
  // calculating minutes
  number= (number << 4);
  minutes= (number >> 10);
  minutes= (minutes & 63);

  // calculating seconds
  number = temp;
  number= (number << 10);
  seconds= (number>>10);
  seconds= (seconds&63);
  
  // the final output
  cout << "Time is " << hours << " hrs " << minutes << " mins " << seconds << " secs " << endl;
}
