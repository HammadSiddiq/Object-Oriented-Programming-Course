#include<iostream>
using namespace std;

class IntegerList
{
  private:
    int* list;
    int numElements;
    int index;
    
  public:
    IntegerList(int elements)
    {
      numElements = elements;
      list = new int[elements];
      index = 0;
    }
    
    bool isValid(int subscript)
    {
      bool rangeCheck;
      
      if (subscript >= 0 && subscript <= (numElements - 1))
      {
        rangeCheck = true;
      }
      else
      {
        rangeCheck = true;
      }
      
      return rangeCheck;
    }
    
    bool addElement(int v)
    {
      if (index == numElements)
      {
        return false;
      }
      else
      {
        list[index] = v;
        index++;
        return true;
      }
    }
    
    int removeElement()
    {
      list[index - 1] = '\0';
      index -= 1;
      return index;
    }
    
    int getElement(int subscript)
    {
      bool validityCheck;
      int returnNum;
      
      validityCheck = isValid(subscript);
      
      if (validityCheck == false)
      {
        return -1;
      }
      else
      {
        returnNum = list[subscript];
        return returnNum;
      }
    }
    
    void displayElements()
    {
      for (int i = 0; i < index; i++)
      {
        cout << list[i] << ' ';
      }
      cout << endl;
    }
    
    ~IntegerList()
    {
      delete[] list; 
    }
    
};

int main()
{
  int addSize = 11;
  int removeSize = 2;
  IntegerList list1(5);
  bool returnBool;
  
  returnBool = list1.addElement(1);
  returnBool = list1.addElement(7);
  returnBool = list1.addElement(-6);
  returnBool = list1.addElement(8);
  returnBool = list1.addElement(9);
  
  for (int i = 0; i < addSize; i++)
  {
    returnBool = list1.addElement(i);
  }
  
  list1.displayElements();
  
  for (int i = 0; i < removeSize; i++)
  {
    list1.removeElement();
  }
  
  list1.displayElements();
}
