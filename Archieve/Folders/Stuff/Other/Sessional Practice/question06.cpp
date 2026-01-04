#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
  char s = '*';
  
  cout << setw(10) << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << endl;
  cout << setw(10) << s << setw(31) << "Programming Assignment 1" << setw(7) << s << endl;
  cout << setw(10) << s << setw(30) << "Computer Programming I" << setw(8) << s << endl;
  cout << setw(10) << s << setw(30) << "Author: Hammad Siddique" << setw(8) << s << endl;
  cout << setw(10) << s << setw(32) << "Due Date: Thursday, Jan. 24" << setw(6) << s << endl;
  cout << setw(10) << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << s << endl;
}
