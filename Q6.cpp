#include<iostream>
using namespace std;

int main()
{
  int totalLamps;
  int rounds;
  int toggles = 0;
  
  // taking the size of the array from the user
  cout << "Enter the size of the array: ";
  cin >> size;
  
  // taking number of rounds from the user
  cout << "Enter number of rounds: ";
  cin >> rounds;
  
  // Creating and initializing the array
  bool lamps[size];
  
  for (int i = 0; i < size; i++)
  {
    lamps[i] = true;
  }
  
  // Creating main logic 
  for (int i = 0; i < rounds; i++)
  {
    if (i == 1 || (i - 1) % 3 == 0) // If it is the first round
    {
      for (int j = 0; j < size; j = j + 3) // iterate through every third lamp
      {
        lamps[j] = false; // turn the lamp off
        toggles++;
      }
    }
    else if ((i - 3) % 2 == 0) // If it is the second round
    {
      for (int j = 0; j < size; j = j + 2) // iterate through every second lamp
      {
        // Toggle the state of the lamp
        if (lamps[j] == false)
        {
          lamps[j] = true;
          toggles++;
        }
        else
        {
          lamps[j] = false;
          toggles++;
        }
      }
    }
    else if (i % 3 == 0) // If it is the third round
    {
      for (int j = 0; j < size; j = j + 3) // iterate through every third lamp
      {
        // Toggle the state of the lamp
        if (lamps[j] == false)
        {
          lamps[j] = true;
          toggles++;
        }
        else
        {
          lamps[j] = false;
          toggles++;
        }
      }
    }
  }
  
  cout << "Total number of toggles: " << toggles << endl;
}
