#include<iostream>
#include<fstream>
#include"Record.h"
using namespace std;

/*Record::Record()
{
  int age = 0;
  float CGPA = 0;
  name = new char[50];
  address = new char[50];
  fileName = new char[50];
}*/

Record::Record(char* str)
{
    int length = 0;
    
  while(str[length] != '\0')
  {
    length++;
  }
    
  fileName = new char[length + 1];
    
  for(int i = 0; i < length; i++)
  {
    fileName[i] = str[i];
  }
    
  fileName[length] = '\0';
    
    
  fstream file(fileName, ios::in | ios::out | ios::binary);
  
  if (!file)
  {
    file.open(fileName, ios::out | ios::binary);
     
    if (!file) 
    {
      cout << "Error: Failed to create file.\n";
    }
    else
    {
      cout << "File created successfully.\n";
            file.close();
    }
  }
  else
  {
    file.close();
  }
}

int Record::record_Input()
{
  ofstream fout(fileName, ios::out | ios::app);
    
  if (!fout)
  {
    cout << "Error opening file!" << endl;
    return 0;
  }
  
  char name[50], address[50], age[50], cgpa[50];
  char ch = 'y';
  
  while (ch == 'y' || ch == 'Y')
  {
    cout << "Enter name: ";
    cin.getline(name, 50, '\n');
    
    cout << "Enter address: ";
    cin.getline(address, 50, '\n');
    
    cout << "Enter age: ";
    cin.getline(age, 50, '\n');
    
    cout << "Enter CGPA: ";
    cin.getline(cgpa, 50, '\n');
    
    fout << name << " " << address << " " << age << " " << cgpa << endl;
    
    cout << "Do you want to add another record? (y/n): ";
    cin >> ch;
    
    cin.ignore();
  }
    fout.close();
    return 1;
}

void Record::record_Display()
{
    
  ifstream fin(fileName, ios::in);
    
  if (!fin)
  {
    cout << "Error opening file!" << endl;
    return;
  }
  
  char name[50], address[50], age[50], cgpa[50];
    
  cout << "Name\tAddress\t\tAge\t\tCGPA" << endl;
    
  while (fin >> name >> address >> age >> cgpa)
  {
    cout << name << "\t" << address << "\t" << age << "\t\t" << cgpa << endl;
  }
  fin.close();
}

int Record::delete_Record()
{
  ifstream fin(fileName, ios::in);
  ofstream temp("temp.txt", ios::out);
  if (!fin || !temp)
  {
    cout << "Error opening file!" << endl;
    return 0;
  }
  char address[50], age[50], cgpa[50];
  char name[50];
  int recordFound = 0;
  cout << "Enter name to delete: ";
  cin.getline(name, 50, '\n');
  while (fin >> name)
  {
    fin >> address >> age >> cgpa;
    
    if (record_Search() == 0)
    {
      temp << name << " " << address << " " << age << " " << cgpa << endl;
    }
    
    else
    {
      recordFound = 1; 
    }
  }
  
  fin.close();
  temp.close();
  remove(fileName);
  rename("temp.txt", fileName);
  
  if (recordFound == 0)
  {
    cout << "Record not found!" << endl;
    return 0;
  }
  
  cout << "Record deleted successfully!" << endl;
  return 1;
}

int Record::record_Count()
{
  ifstream inFile(fileName);
    
  if (!inFile.is_open())
  {
    cout << "Error: Could not open file." << endl;
    return 0;
  }

  char ch;
  int counter = 0;

  while (inFile.get(ch))
  {
    if (ch == '\n')
    {
      counter++;
    }
  }

  inFile.close(); // close file

  cout << "Total records: " << counter << endl;

  return counter;
}

int Record::record_Search()
{
  bool matched = true;
  ifstream inputFile(fileName, ios::binary);
  
  if (!inputFile)
  {
    cout << "Error: Failed to open file.\n";
    return 0;
  }
    
  cout << "Enter name to search: ";
  char name[50];
  record_Input();
    
  Record record("file");
  bool recordFound = false;
  
  while (inputFile.read((char*)&record, sizeof(Record)))
  {
    if (delete_Record())
    {
      continue;
    }
        
    for (int i = 0; i < 50; i++)
    {
      if (record.name[i] != name[i])
      {
        matched = false;
        break;
      }
      else if (record.name[i] == '\0') // end of name string
      {
        break;
      }
    }
        
    if (matched == true)
    {
      cout << "Name: " << record.name << "\n";
      cout << "Address: " << record.address << "\n";
      cout << "Age: " << static_cast<int>(record.age) << "\n";
      cout << "CGPA: " << static_cast<int>(record.CGPA) << "\n";
      recordFound = true;
    }
  }
    
  if (recordFound == false)
  {
    cout << "No record found for name: " << name << "\n";
  }
    
  inputFile.close();
  return 0;
}

int Record::record_Insert()
{
  fstream file(fileName, ios::in | ios::out | ios::binary);
  bool matched = true;
  
  if (!file)
  {
    cout << "Error: Failed to open file.\n";
    return 0;
  }
    
  cout << "Enter name after which to insert the new record: ";
  char name[50];
  record_Input();
    
  bool recordFound = false;
  Record record("file");
  while (file.read((char*)&record, sizeof(record)))
  {
    if (record_Input())
    {
      continue;
    }
        
    for (int i = 0; i < 50; i++)
    {
      if (record.name[i] != name[i])
      {
        matched = false;
        break;
      }
          
      else if (record.name[i] == '\0' && name[i] == '\0') 
      {
        break;
      }
    }
        
    if (matched == true)
    {
      recordFound = true;
      break;
    }
  }
    
  if (recordFound == false)
  {
    cout << "Error: No record found for name: " << name << "\n";
    file.close();
    return 0;
  }
    
  cout << "Enter name: ";
  record_Input();
    
  cout << "Enter address: ";
  record_Input();
  
  cout << "Enter age: ";
  record.age = record_Input();
    
  cout << "Enter CGPA: ";
  record.CGPA = record_Input();
    
  file.seekp(0, ios::end);
    
  file.write((char*)&record, sizeof(Record));
    
  cout << "Record inserted successfully!\n";
    
  file.close();
  return 0;
}

void Record::record_Replace()
{
  fstream file(fileName, ios::in | ios::out | ios::binary);
  if (!file)
  {
    cout << "Error: Failed to open file.\n";
    return;
  }
    
  cout << "Enter name of the record to replace: ";
  char name[50];
  record_Input();
    
  bool recordFound = false;
  Record record("file");
  
  while (file.read((char*)&record, sizeof(Record)))
  {
    if (delete_Record())
    {
      continue;
    }
        
    bool matched = true;
    
    for (int i = 0; i < 50; i++)
    {
      if (record.name[i] != name[i])
      {
        matched = false;
        break;
      }
      else if (record.name[i] == '\0' && name[i] == '\0')
      {
        break;
      }
    }
        
    if (matched == true) 
    {
      recordFound = true;
      break;
    }
  }
    
  if (recordFound == false)
  {
    cout << "Error: No record found for name: " << name << "\n";
    file.close();
    return;
  }
    
  cout << "Enter new name: ";
  record_Input();
    
  cout << "Enter new address: ";
  record_Input();
    
  cout << "Enter new age: ";
  record.age = record_Input();
    
  cout << "Enter new CGPA: ";
  record.CGPA = record_Input();
    
  file.seekp(-sizeof(Record), ios::cur);
    
  file.write((char*)&record, sizeof(Record));
    
  cout << "Record replaced successfully!\n"; 
    
  file.close();
}


Record::~Record()
{
    delete[] fileName;
}

int main()
{
  //char input;
  Record r1("file");
  
  //cout << "Press I for input" << endl;
  //cout << "Press D for display" << endl;
  //cout << "Press S for insert" << endl;
  //cout << "Press C for count" << endl;
  //cout << "Press E to exit" << endl;
  //cout << endl;
  
  //do
  //{
    //cin >> input;
    
    //if (input == 'I' || input == 'i')
    //{
    //cout << "RECORD INPUT" << endl << endl;
      //r1.record_Input();
    //}
    //else if (input == 'D' || input == 'd')
    //{
      //cout << "RECORD DISPLAY" << endl << endl;
      //r1.record_Display();
    //}
    //else if (input == 'S' || input == 's')
    //{
      cout << "RECORD INSERT" << endl << endl;
      r1.record_Insert();
    //}
    //else if (input == 'C' || input == 'c')
    //{
      //cout << "RECORD COUNT" << endl << endl;
      r1.record_Count();
      
      //cout << "RECORD REPLACE" << endl << endl;
      //r1.record_Replace();
    //}
  //}
  //while (input != 'E' || input != 'e'); 
  
}
