#include <iostream>
#include<string>
#include <string.h>
using namespace std;

class Person
{
  protected:
      string name;
      string address;
      
  public:
    Person() {}
    Person(string n, string a)
    {
      name = n;
      address = a;
    }
};

class Employee : public Person
{
  protected:
    int Emp_no;
    float gross_pay;
    float house_rent;
    float medical_allow;
    float net_pay;
    
  public:
    Employee() {}
    
    Employee(string n, string a, int emp, float gross) : Person(n, a)
    {
      Emp_no = emp;
      gross_pay = gross;
      house_rent = 0.45 * gross_pay;
      medical_allow = 0.05 * gross_pay;
      calcSalary();
    }
    
    virtual void calcSalary()
    {
      net_pay = gross_pay - house_rent - medical_allow;
    }
};

class Faculty : public Employee
{
  protected:
    string designation;
    string department;
    
  public:
    Faculty() {}
    
    Faculty(string n, string a, int emp, float gross, string desig, string dept) : Employee(n, a, emp, gross)
    {
      designation = desig;
      department = dept;
      calcSalary();
    }
    
    void calcSalary() override
    {
      net_pay = gross_pay - house_rent - medical_allow + 1000; // Adding bonus to the net pay for faculty
    }
    
    void display()
    {
      cout << "Name: " << name << endl;
      cout << "Address: " << address << endl;
      cout << "Employee No: " << Emp_no << endl;
      cout << "Gross Pay: " << gross_pay << endl;
      cout << "House Rent: " << house_rent << endl;
      cout << "Medical Allowance: " << medical_allow << endl;
      cout << "Net Pay: " << net_pay << endl;
      cout << "Designation: " << designation << endl;
      cout << "Department: " << department << endl;
    }
};

int main() 
{
  Faculty f1("John", "New York", 101, 10000, "Professor", "Computer Science");
  f1.display();
  return 0;
}

