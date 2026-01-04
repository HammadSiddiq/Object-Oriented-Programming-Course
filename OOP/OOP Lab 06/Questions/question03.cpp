#include<iostream>
using namespace std;

struct StudentCard
{
  char campusCode;
  int batch;
  int id;  
};

int* getID(StudentCard *std_crd, int s);
StudentCard * getCard(StudentCard *std_crd, int s);

int main()
{
  int size;
  cout << "Enter size: ";
  cin >> size;
  
  StudentCard* cards = new StudentCard[size];
  int* ids = new int[size];
  
  ids = getID(cards, size);
  
  cards = getCard(cards, size);
  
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
  int temp;

  for (int i = 0; i < s; i++)
  {
    for (int j = 0; j < s - i - 1; j++)
    {
      if (std_crd[j].batch > std_crd[j + 1].batch)
      {
        temp = std_crd[j].batch;
        std_crd[j].batch = std_crd[j + 1].batch; 
        std_crd[j + 1].batch = temp;
      }
    }
  }
  
  return std_crd;
}
