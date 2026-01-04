#include<iostream>
using namespace std;

int main()
{
  float classesHeld;
  float classesAttended;
  float percentageAttendance;
  
  cout << "Enter number of classes held: ";
  cin >> classesHeld;
  
  cout << "Enter number of classes attended: ";
  cin >> classesAttended;
  
  percentageAttendance = (classesAttended / classesHeld) * 100;
  
  if (percentageAttendance >= 75)
  {
    cout << "The percentage of classes attended is " << percentageAttendance << "% so the student is allowed to sit in the exam" << endl;
  }
  else
  {
    cout << "The percentage of classes attended is " << percentageAttendance << "% so student is not allowed to sit in the exam" << endl;
  }
}
