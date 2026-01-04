#include<iostream>
#include"MaintenanceMania.h"
using namespace std;

// MANAGER METHODS
Manager::Manager()
{
  name = " ";
}

Manager::Manager(string theName)
{
  name = theName;
}

string Manager::getManager()
{
  return name;
}

void Manager::setManager(string newName)
{
  name = newName;
}

// PROJECT METHODS
Project::Project()
{
  title = " ";
  projectManager.setManager(" "); 
}

Project::Project(string theTitle, string managerName)
{
  title = theTitle;
  projectManager.setManager(managerName);
}

string Project::getTitle()
{
  return title;
}

void Project::setTitle(string newTitle)
{
  this -> title = newTitle;
}

Manager& Project::getManager()
{
  return projectManager;
}

void Project::setManager(Manager &manager)
{
  projectManager = manager;
}

// EMPLOYEE METHODS
Employee::Employee()
{
  name = " ";
  currentProject.setTitle(" ");
  currentProject.getManager().setManager(" ");
}

Employee::Employee(string theName, Project& theProject)
{
  name = theName;
  currentProject = theProject;
}

void Employee::setName(string newName)
{
  name = newName;
}

void Employee::setProject(string projectTitle)
{
  currentProject.setTitle(projectTitle);
}

void Employee::allocateManager(Manager &manager)
{
  currentProject.setManager(manager);
}

Project& Employee::getProject()
{
  return currentProject;
}

void Employee::print()
{
  cout << "Employee Name: " << name << endl;
  cout << "Project Title: " << currentProject.getTitle() << endl;
  cout << "Project Manager Name: " << currentProject.getManager().getManager() << endl;
  cout << endl;
}
  
int main()
{
  // CREATING THE MANAGERS
  Manager Michael("Michael");
  Manager Dwight("Dwight");
  Manager Jim("Jim");
  Manager Andy("Andy");
  
  // DEFINING NUMBER OF EMPLOYEES
  const int numberOfEmployees = 15;
  
  Employee* employees = new Employee[numberOfEmployees];
  
  // DEFINING EMPLOYEE NAMES
  employees[0].setName("Hammad");
  employees[1].setName("Huzaifa");
  employees[2].setName("Hassan");
  employees[3].setName("Ifra");
  employees[4].setName("Nimra");
  employees[5].setName("Ali"); 
  employees[6].setName("Hamza"); 
  employees[7].setName("Asjid"); 
  employees[8].setName("Omar"); 
  employees[9].setName("Sami"); 
  employees[10].setName("Saad"); 
  employees[11].setName("Zaryab"); 
  employees[12].setName("Asjad"); 
  employees[13].setName("Samama"); 
  employees[14].setName("Asad"); 
  
  // DEFINING PROJECT NAMES
  employees[0].getProject().setTitle("Racing Game");
  employees[1].getProject().setTitle("Learning App");
  employees[2].getProject().setTitle("Teaching Platform");
  employees[3].getProject().setTitle("Shooter Game");
  employees[4].getProject().setTitle("AI Chatbot");
  employees[5].getProject().setTitle("Ecommerce Website");
  employees[6].getProject().setTitle("Fighting Game");
  employees[7].getProject().setTitle("Endless Runner Game");
  employees[8].getProject().setTitle("Driving Serive App");
  employees[13].getProject().setTitle("Game Engine");
  employees[14].getProject().setTitle("3D Modelling Software");

  // DEFINING PROJECT MANAGERS
  employees[0].getProject().getManager().setManager("Michael");
  employees[1].getProject().getManager().setManager("Michael");
  
  employees[2].getProject().getManager().setManager("Dwight");
  employees[6].getProject().getManager().setManager("Dwight");
  
  employees[3].getProject().getManager().setManager("Jim");
  employees[4].getProject().getManager().setManager("Jim");
  employees[5].getProject().getManager().setManager("Jim");
  employees[7].getProject().getManager().setManager("Jim");
  employees[8].getProject().getManager().setManager("Jim");
  
  employees[13].getProject().getManager().setManager("Andy");
  employees[14].getProject().getManager().setManager("Andy");
  
  // PRITING ALL EMPLOYEE DATA
  for (int i = 0; i < numberOfEmployees; i++)
  {
    employees[i].print();
  }
  
}
