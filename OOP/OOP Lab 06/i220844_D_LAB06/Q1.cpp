#include<iostream>
#include<cmath>
using namespace std;

struct Coordinates
{
  int x;
  int y;
  
  float calculateDistance(Coordinates &d2)
  {
    float distance;
    distance = sqrt(pow((d2.x - x), 2) + pow((d2.y - y), 2));
    return distance;
  }
};

struct CustomTime
{
  int secs;
  int mins;
  int hours;
  
};

struct StudentCard
{
  char campusCode;
  int batch;
  int id;  
};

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
  
  returnTime.secs = extraSeconds;
  returnTime.mins = minutes;
  returnTime.hours = hours;
  
  return returnTime;
}

CustomTime AddTimes(int seconds1, int seconds2)
{
  CustomTime t1;
  CustomTime t2;
  CustomTime t3;
  
  int hours;
  int minutes;
  
  t1 = secsToTime(seconds1);
  t2 = secsToTime(seconds2);
  
  t3.secs = t1.secs + t2.secs;
  t3.mins = t1.mins + t2.mins;
  t3.hours = t1.hours + t2.hours;
  
  if ((t3.mins / 60) >= 1)
  {
    hours = t3.mins / 60;
    t3.mins -= hours * 60;
    t3.hours += hours;
  }
  
  if ((t3.secs / 60) >= 1)
  {
    minutes = t3.secs / 60;
    t3.secs -= minutes * 60;
    t3.mins += minutes;
  }
  
  return t3;

}

int* getID(StudentCard *std_crd, int s)
{
  int count = 0;
  int* ids = new int[s];
  
  for (int i = 0; i < s; i++)
  {
    if (std_crd[i].batch == 2022)
    {
      ids[count] = std_crd[i].id;
      count++;
    }
  }
  
  return ids;
}

StudentCard* getCard(StudentCard* std_crd, int s)
{
  StudentCard temp;

  for (int i = 0; i < s; i++)
  {
    for (int j = 0; j < s - i - 1; j++)
    {
      if (std_crd[j].batch > std_crd[j + 1].batch)
      {
        temp = std_crd[j];
        std_crd[j] = std_crd[j + 1];
        std_crd[j + 1] = temp;
      }
    }
  }
  
  return std_crd;
}

struct CourseRegistration
{
  string courseCode;
  string courseTitle;
  int CreditHour;
  char Section;
};

struct SemesterRegistration
{
  string semesterCode;
  CourseRegistration course_reg[5];
  
  string* GetcourseCodes()
  {
    string* codes = new string[5];
    
    for (int i = 0; i < 5; i++)
    {
      codes[i] = course_reg[i].courseCode;
    }
    
    return codes;
  }
  
  bool FindCourseInSemesterRegistration(string courseTitle)
  {
    bool courseExists = false;
  
    for (int i = 0; i < 5; i++)
    {
      if (courseTitle == course_reg[i].courseTitle)
      {
        courseExists = true;
      }
    }
    
    return courseExists;
  }
  
};

/*int main()
{

  --- Q1 ---
  float result;
  Coordinates c1;
  Coordinates c2;
  
  cout << "Enter x for coordinate 1: ";
  cin >> c1.x;
  
  cout << "Enter y for coordinate 1: ";
  cin >> c1.y;
  
  cout << "Enter x for coordinate 2: ";
  cin >> c2.x;
  
  cout << "Enter y for coordinate 2: ";
  cin >> c2.y;
  
  result = c1.calculateDistance(c2);
  
  cout << "The distance is: " << result << endl;
  
  --- Q2 ---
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
  
  --- Q3 ---
  int size;
  cout << "Enter size: ";
  cin >> size;
  
  StudentCard* cards = new StudentCard[size];
  int* ids = new int[size];
  
  ids = getID(cards, size);
  
  cards = getCard(cards, size);
  
  --- Q4 ---
  SemesterRegistration s1;
  bool courseExists;
  string courseTitle;
  string* courseCodes = new string[5]; 
  
  cout << "Enter course title: ";
  cin >> courseTitle;
  
  courseCodes = s1.GetCourseCodes();
  courseExists = s1.FindCourseInSemesterRegistration(courseTitle); 
}*/
