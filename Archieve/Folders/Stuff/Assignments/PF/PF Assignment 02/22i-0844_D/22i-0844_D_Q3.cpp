#include<iostream>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22i-0844
  // Assignment 02
  
  int hardness;
  float carbonContent;
  int tensileStrength;
  
  bool Hardness;
  bool CarbonContent;
  bool TensileStrength;
  
  cout << "Enter hardness: ";
  cin >> hardness;
  
  cout << "Enter carbon content: ";
  cin >> carbonContent;
  
  cout << "Enter tensile strength: ";
  cin >> tensileStrength;
  
  if (hardness > 50)
  {
    Hardness = true;
  }
  else
  {
    Hardness = false;
  }
  
  if (carbonContent < 0.7)
  {
    CarbonContent = true;
  }
  else
  {
    CarbonContent = false;
  }
  
  if (tensileStrength > 5600)
  {
    TensileStrength = true;
  }
  else
  {
    TensileStrength = false;
  }
  
  if (Hardness == true && CarbonContent == true && TensileStrength == true)
  {
    cout << "The grade of the steel is 10" << endl; 
  }
  else if (Hardness == true && CarbonContent == true && TensileStrength == false)
  {
    cout << "The grade of the steel is 9" << endl;
  }
  else if (Hardness == false && CarbonContent == true && TensileStrength == true)
  {
    cout << "The grade of the steel is 8" << endl;
  }
  else if (Hardness == true && CarbonContent == false && TensileStrength == true)
  {
    cout << "The grade of the steel is 7" << endl;
  }
  else if ((Hardness == true && CarbonContent == false && TensileStrength == false) || (Hardness == false && CarbonContent == true && TensileStrength == false) || (Hardness == false && CarbonContent == false && TensileStrength == true))
  {
    cout << "The grade of the steel is 6" << endl;
  }
  else if (Hardness == false && CarbonContent == false && TensileStrength == false)
  {
    cout << "The grade of the steel is 5" << endl;
  }
}
