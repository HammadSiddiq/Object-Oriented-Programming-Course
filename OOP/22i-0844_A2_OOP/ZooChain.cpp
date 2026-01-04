#include<iostream>
#include"ZooChain.h"
using namespace std;

void ZooChain::add_Cage(char* name, int cageNumber)
{
  int nameSize = 0;
    
  while (name[nameSize] != '\0')
  {
    nameSize++;
  }

  ZooCage* newCage = new ZooCage;
  newCage-> name = new char[nameSize + 1];

  for (int i = 0; i < nameSize; i++)
  {
    newCage -> name[i] = name[i];
  }
  
  newCage -> name[nameSize] = '\0';

  newCage -> cageNumber = cageNumber;
  newCage -> link = NULL;

  if (start == NULL)
  {
    start = newCage; 
  }
    
  else
  {
    ZooCage* currentCage = start;
    
    while (currentCage -> link != NULL)
    {
      currentCage = currentCage -> link;
    }
    
    currentCage -> link = newCage;
  }
}

void ZooChain::print_Chain()
{
  if (ZooChain::start == NULL)
  {
    cout << "The Zoo Chain is empty" << endl;
  }
  else
  {
    ZooCage* currentCage = ZooChain::start; 
    
    while (currentCage != NULL)
    {
      cout << "Name: " << currentCage -> name << endl;
      cout << "Cage Number: " << currentCage -> cageNumber << endl;
      currentCage = currentCage -> link;
    }
  }
}

void ZooChain::delete_Chain(int cageNumber)
{
  if (start == NULL)
  {
    return;
  }
  
  if (start -> cageNumber == cageNumber)
  {
    ZooCage* temp = start;
    start = start -> link;
    delete[] temp -> name;
    delete temp;
    return;
  }
  
  ZooCage* previous = start;
  ZooCage* current = start -> link;
  
  while(current != NULL)
  {
    if (current -> cageNumber == cageNumber)
    {
      previous -> link = current -> link;
      delete[] current -> name;
      delete[] current;
      return;
    }
    previous = current;
    current = current -> link;
  } 
}
void ZooChain::Sort_Chain()
{
  int zooCount = 0;
  bool swapped;
  ZooCage* previous;
  ZooCage* next;

  if (start == NULL || start -> link == NULL)
  {
    return;
  }
  
  ZooCage* current = start;
  
  while(current != NULL)
  {
    zooCount++;
    current = current -> link;
  }
  
  do
  {
    swapped = false;
    current = start;
    previous = NULL;
    
    for (int i = 1; i < zooCount; i++)
    {
      if (current -> cageNumber > current -> link -> cageNumber)
      {
        next = current -> link;
        current -> link = next -> link;
        next -> link = current;
        
        if (previous != NULL)
        {
          previous -> link = next;
        }
        else
        {
          start = next;
        }
        previous = next;
        swapped = true;
      }
      else
      {
        previous = current;
        current = current -> link;
      }
    }
  }
  while (swapped == true);
}

void ZooChain::update_name_at_cageNumber(int cageNumber, char * name)
{

  ZooCage* current = start;
  int i = 0;
  int nameLength = 0;
  char* oldName;
    
  while (current != NULL)
  {
    if (current -> cageNumber == cageNumber) 
    {
      oldName = current -> name;
      
      while (oldName[nameLength] != '\0')
      {
        nameLength++;
      }
      delete[] oldName;

      current -> name = new char[nameLength + 1];
      
      while (name[i] != '\0')
      {
        current->name[i] = name[i];
        i++;
      }
      current->name[i] = '\0';
      return;
    }
    current = current->link; 
  }
}

void ZooChain::remove_Duplicate()
{
  ZooCage* current = start;
  ZooCage* temp;
  ZooCage* duplicate;
  
  while (current != NULL) 
  {
    temp = current;

    while (temp->link != NULL)
    {
      if (temp->link->cageNumber == current->cageNumber)
      {
        duplicate = temp -> link;
        temp->link = duplicate -> link;
        duplicate -> link = NULL;
        delete duplicate;
      }
      else 
      {
        temp = temp -> link;
      }
    }
    current = current -> link;
  }
}

ZooChain::~ZooChain()
{
  ZooCage* current = start;
  ZooCage* temp;
    
  while (current != NULL)
  {
    temp = current;
    current = current -> link;
        
    delete[] temp -> name;
    delete temp;
  }
}
