#include<iostream>
#include<string>
using namespace std;

class Manager
{
  private:
    string name;
    
  public:
    Manager();
    Manager(string theName);
    string getManager();
    void setManager(string newName);
};

class Project
{
  private:
    string title;
    Manager projectManager;
  
  public:
    Project();
    Project(string theTitle, string managerName);
    string getTitle();
    void setTitle(string title);
    Manager& getManager();
    void setManager(Manager &manager);
};

class Employee
{
  private:
    string name;
    Project currentProject;
    
  public:
    Employee();
    Employee(string theName, Project& theProject);
    void setName(string newName);
    void setProject(string projectTitle);
    void allocateManager(Manager &manager);
    Project& getProject();
    void print();
  
};
