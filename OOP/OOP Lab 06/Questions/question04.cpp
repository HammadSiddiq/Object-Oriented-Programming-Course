#include<iostream>
#include<string>
using namespace std;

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

int main()
{
  SemesterRegistration s1;
  bool courseExists;
  string courseTitle;
  string* courseCodes = new string[5]; 
  
  cout << "Enter course title: ";
  cin >> courseTitle;
  
  courseCodes = s1.GetcourseCodes();
  courseExists = s1.FindCourseInSemesterRegistration(courseTitle); 
  
  
}
