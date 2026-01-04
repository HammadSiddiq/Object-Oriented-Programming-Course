#include"Q4.h"
#include<iostream>
#include<fstream>

using namespace std;

Record::Record (char* str) // constructor will create a file with the given file name
{
  fileName = new char[25];
  name = new char[25];
  address = new char[50];
  
  for (int i = 0; i < 25; i++)
  {
    fileName[i] = str[i];
  }
  
  ofstream out(fileName);
}

int Record::record_Input() // input function will get the multiple data (name ,address ,age and CGPA )from the user and adds to the file,
{
  ofstream out(fileName);
  
  cout << "Enter name: ";
  cin.getline(name, 25);

  for (int i = 0; i < 25; i++)
  {
    out << name[i];
  }
  
  cout << "Enter address: ";
  cin.getline(address, 50);
  
  for (int i = 0; i < 50; i++)
  {
    out << address[i];
  }
  
  cout << "Enter age: ";
  cin >> age;
  
  cout << "Enter CGPA: ";
  cin >> CGPA;
  
  out << age;
  
  out << CGPA;
  
  out.close();
}

void Record::record_Display() // the function will display the all the data store in file.
{
  char* record = new char[100];
  
  ifstream in(fileName);
  
  for (int i = 0; i < 100; i++)
  {
    in >> record;
  }
  
  for (int i = 0; i < 100; i++)
  {
    cout << record[i] << " ";
  }
  cout << endl;
}

int Record::delete_Record() // function will delete the complete record that is data (name ,address ,age and CGPA ) of person with given name.
{
  
}  

int Record::record_Count() // function will count the total records stored in the file.
{
  
}

int Record::record_Search() // Allows to search the file with a particular name
{
  
}
int Record::record_Insert() // it will allow the user to insert the data (name ,address ,age and CGPA ) after some name in the file
{

}
void Record::record_Replace() // it will allow the user to replace the data (name ,address ,age and CGPA ) of given name in the file
{
  
}

Record::~Record() // destructor
{
  
}

int main()
{
  char* fileName = new char[50];
  
  cout <<  "Enter file name: ";
  cin.getline(fileName, 50);
  

  Record record1(fileName);
  
  record1.record_Input();
  record1.record_Display();
}
