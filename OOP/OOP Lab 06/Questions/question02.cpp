#include<iostream>
using namespace std;

struct CustomTime
{
  int seconds;
  int minutes;
  int hours;
  
};

CustomTime secsToTime(int seconds);
CustomTime AddTimes(int seconds1, int seconds2);

int main()
{
  int seconds1;
  int seconds2;
  CustomTime t1;
  CustomTime returnTime;
  
  cout << "Enter seconds: ";
  cin >> seconds1;
  
  t1 = secsToTime(seconds1);
  
  cout << "Hours: " << t1.hours << endl;
  cout << "Minutes: " << t1.minutes << endl;
  cout << "Seconds: " << t1.seconds << endl;
  
  cout << "Enter seconds to add times: ";
  cin >> seconds2;
  
  returnTime = AddTimes(seconds1, seconds2);
  
}

CustomTime secsToTime(int seconds)
{
  int extraSeconds;
  int minutes;
  int hours;
  CustomTime returnTime;
  
  hours = seconds / 3600;
  
  seconds -= hours * 3600;
  
  minutes = seconds / 60;
  
  seconds -= minutes * 60;
  
  extraSeconds = seconds;
  
  returnTime.seconds = extraSeconds;
  returnTime.minutes = minutes;
  returnTime.hours = hours;
  
  return returnTime;
}

CustomTime AddTimes(int seconds1, int seconds2)
{
  CustomTime t1;
  CustomTime t2;
  CustomTime t3;
  
  t1 = secsToTime(seconds1);
  t2 = secsToTime(seconds2);
  
  t3.seconds = t1.seconds + t2.seconds;
  t3.minutes = t1.minutes + t2.minutes;
  t3.hours = t1.hours + t2.hours;
  
  return t3;

}

