#include<iostream>
#include<string>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22i-0844
  // Assignment 02
  
  string answer;
  
  cout << "Starting General Diagnosis Program." << endl;
  cout << "Recording symptoms information - DONE." << endl;
  cout << "Rebooting server to see if condition still exists - DONE." << endl;
  
  cout << "Is this a newly installed server? ";
  cin >> answer;
  
  if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
  {
    cout << "Reseting any component that may have come loose during shipping - DONE." << endl;
    cout << "Reboting the server - DONE" << endl;
    
    cout << "Does the condition still exist? ";
    cin >> answer;
    
    if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
    {
      cout << "Recording all actions taken for future - DONE." << endl;
      cout << "Congratulations, your server problems are solved." << endl;
    }
    else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
    {
      cout << "Were options added or was the configuration changed recently? ";
      cin >> answer;
      
      if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
      {
        cout << "Checking for server notifications - DONE." << endl;
        cout << "Downloading the lastest software and firmware from the HP website - DONE." << endl;
        cout << "Does the condition still exist? ";
        cin >> answer;
        
        if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
        {
          cout << "Recording all actions taken for future - DONE." << endl;
          cout << "Congratulations, your server problems are solved." << endl;
        }
        else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
        {
          cout << "Isolating and minimizing the memory configuration - DONE." << endl;
          cout << "Does the condition still exist? ";
          cin >> answer;
          
          if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
          {
            cout << "Recording all actions taken for future - DONE." << endl;
            cout << "Congratulations, your server problems are solved." << endl;
          }
          else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
          {
            cout << "Breaking server down to minimal configuration - DONE." << endl;
            cout << "Does the condition still exist? ";
            cin >> answer;
            
            if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
            {
              cout << "Adding one part at a time back to configuration to isolate faulty component - DONE." << endl;
              cout << "Does the condition still exist? ";
              cin >> answer;
              
              if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
              {
                cout << "Recording all actions taken for future - DONE." << endl;
                cout << "Congratulations, your server problems are solved." << endl;
              }
              else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
              {
                cout << "Ensuring the following information is available:" << endl;
                cout << "o Survey Configuration Snapshots" << endl;
                cout << "o OS Event Log File" << endl;
                cout << "o Full Crash Dump - DONE." << endl;
                cout << "Calling HP Service Provider - DONE." << endl;
              }
            }
            else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
            {
              cout << "Troubleshooting or replacing basic server spare parts - DONE." << endl;
              cout << "Does the condition still exist? ";
              cin >> answer;
              
              if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
              {
                cout << "Recording symptom and error information on repair tag if sending back a failed part - DONE." << endl;
                cout << "Congratulations, your server problems are solved." << endl;
              }
              else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
              {
                cout << "Ensuring the following information is available:" << endl;
                cout << "o Survey Configuration Snapshots" << endl;
                cout << "o OS Event Log File" << endl;
                cout << "o Full Crash Dump - DONE." << endl;
                cout << "Calling HP Service Provider - DONE." << endl;
              }
              else
              {
                cout << "Invalid input." << endl;
              }   
            }
            else
            {
              cout << "Invalid input." << endl;
            }
          }
          else
          {
            cout << "Invalid input." << endl;
          }
        }
        else
        {
          cout << "Invalid input." << endl;
        }
      }
      else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
      {
        cout << "Isolating what has changed - DONE." << endl;
        cout << "Verifying it was installed correctly - DONE." << endl;
        cout << "Restoring server to last known working state or original shipping configuration - DONE." << endl;
        cout << "Does the condition still exist? ";
        cin >> answer;
        
          if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
          {
            cout << "Recording all actions taken for future - DONE." << endl;
            cout << "Congratulations, your server problems are solved." << endl;
          }
          else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
          {
            cout << "Isolating and minimizing the memory configuration - DONE." << endl;
            cout << "Does the condition still exist? ";
            cin >> answer;
          
            if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
            {
              cout << "Recording all actions taken for future - DONE." << endl;
              cout << "Congratulations, your server problems are solved." << endl;
            }
            else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
            {
              cout << "Breaking server down to minimal configuration - DONE." << endl;
              cout << "Does the condition still exist? ";
              cin >> answer;
            
              if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
              {
                cout << "Adding one part at a time back to configuration to isolate faulty component - DONE." << endl;
                cout << "Does the condition still exist? ";
                cin >> answer;
              
                if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
                {
                  cout << "Recording all actions taken for future - DONE." << endl;
                  cout << "Congratulations, your server problems are solved." << endl;
                }
                else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
                {
                  cout << "Ensuring the following information is available:" << endl;
                  cout << "o Survey Configuration Snapshots" << endl;
                  cout << "o OS Event Log File" << endl;
                  cout << "o Full Crash Dump - DONE." << endl;
                  cout << "Calling HP Service Provider - DONE." << endl;
                }
              }
            else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
            {
              cout << "Troubleshooting or replacing basic server spare parts - DONE." << endl;
              cout << "Does the condition still exist? ";
              cin >> answer;
              
              if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
              {
                cout << "Recording symptom and error information on repair tag if sending back a failed part - DONE." << endl;
                cout << "Congratulations, your server problems are solved." << endl;
              }
              else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
              {
                cout << "Ensuring the following information is available:" << endl;
                cout << "o Survey Configuration Snapshots" << endl;
                cout << "o OS Event Log File" << endl;
                cout << "o Full Crash Dump - DONE." << endl;
                cout << "Calling HP Service Provider - DONE." << endl;
              }
              else
              {
                cout << "Invalid input." << endl;
              } 
            }
            else
            {
              cout << "Invalid input." << endl;
            }
          }
          else
          {
            cout << "Invalid input." << endl;
          }
        }
        else
        {
          cout << "Invalid input." << endl;
        }       
      }
      else
      {
        cout << "Invalid input." << endl;
      }
    }
    else
    {
      cout << "Invalid input." << endl;
    }
  }
  else if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
  {
      cout << "Were options added or was the configuration changed recently? ";
      cin >> answer;
      
      if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
      {
        cout << "Checking for server notifications - DONE." << endl;
        cout << "Downloading the lastest software and firmware from the HP website - DONE." << endl;
        cout << "Does the condition still exist? ";
        cin >> answer;
        
        if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
        {
          cout << "Recording all actions taken for future - DONE." << endl;
          cout << "Congratulations, your server problems are solved." << endl;
        }
        else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
        {
          cout << "Isolating and minimizing the memory configuration - DONE." << endl;
          cout << "Does the condition still exist? ";
          cin >> answer;
          
          if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
          {
            cout << "Recording all actions taken for future - DONE." << endl;
            cout << "Congratulations, your server problems are solved." << endl;
          }
          else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
          {
            cout << "Breaking server down to minimal configuration - DONE." << endl;
            cout << "Does the condition still exist? ";
            cin >> answer;
            
            if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
            {
              cout << "Adding one part at a time back to configuration to isolate faulty component - DONE." << endl;
              cout << "Does the condition still exist? ";
              cin >> answer;
              
              if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
              {
                cout << "Recording all actions taken for future - DONE." << endl;
                cout << "Congratulations, your server problems are solved." << endl;
              }
              else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
              {
                cout << "Ensuring the following information is available:" << endl;
                cout << "o Survey Configuration Snapshots" << endl;
                cout << "o OS Event Log File" << endl;
                cout << "o Full Crash Dump - DONE." << endl;
                cout << "Calling HP Service Provider - DONE." << endl;
              }
            }
            else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
            {
              cout << "Troubleshooting or replacing basic server spare parts - DONE." << endl;
              cout << "Does the condition still exist? ";
              cin >> answer;
              
              if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
              {
                cout << "Recording symptom and error information on repair tag if sending back a failed part - DONE." << endl;
                cout << "Congratulations, your server problems are solved." << endl;
              }
              else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
              {
                cout << "Ensuring the following information is available:" << endl;
                cout << "o Survey Configuration Snapshots" << endl;
                cout << "o OS Event Log File" << endl;
                cout << "o Full Crash Dump - DONE." << endl;
                cout << "Calling HP Service Provider - DONE." << endl;
              }
              else
              {
                cout << "Invalid input." << endl;
              } 
            }
            else
            {
              cout << "Invalid input." << endl;
            }
          }
          else
          {
            cout << "Invalid input." << endl;
          }
        }
        else
        {
          cout << "Invalid input." << endl;
        }
      }
      else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
      {
        cout << "Isolating what has changed - DONE." << endl;
        cout << "Verifying it was installed correctly - DONE." << endl;
        cout << "Restoring server to last known working state or original shipping configuration - DONE." << endl;
        cout << "Does the condition still exist? ";
        cin >> answer;
        
          if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
          {
            cout << "Recording all actions taken for future - DONE." << endl;
            cout << "Congratulations, your server problems are solved." << endl;
          }
          else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
          {
            cout << "Isolating and minimizing the memory configuration - DONE." << endl;
            cout << "Does the condition still exist? ";
            cin >> answer;
          
            if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
            {
              cout << "Recording all actions taken for future - DONE." << endl;
              cout << "Congratulations, your server problems are solved." << endl;
            }
            else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
            {
              cout << "Breaking server down to minimal configuration - DONE." << endl;
              cout << "Does the condition still exist? ";
              cin >> answer;
            
              if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
              {
                cout << "Adding one part at a time back to configuration to isolate faulty component - DONE." << endl;
                cout << "Does the condition still exist? ";
                cin >> answer;
              
                if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
                {
                  cout << "Recording all actions taken for future - DONE." << endl;
                  cout << "Congratulations, your server problems are solved." << endl;
                }
                else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
                {
                  cout << "Ensuring the following information is available:" << endl;
                  cout << "o Survey Configuration Snapshots" << endl;
                  cout << "o OS Event Log File" << endl;
                  cout << "o Full Crash Dump - DONE." << endl;
                  cout << "Calling HP Service Provider - DONE." << endl;
                }
              }
            else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
            {
              cout << "Troubleshooting or replacing basic server spare parts - DONE." << endl;
              cout << "Does the condition still exist? ";
              cin >> answer;
              
              if (answer == "no" || answer == "No" || answer == "n" || answer == "N")
              {
                cout << "Recording symptom and error information on repair tag if sending back a failed part - DONE." << endl;
                cout << "Congratulations, your server problems are solved." << endl;
              }
              else if (answer == "yes" || answer == "Yes" || answer == "y" || answer == "Y")
              {
                cout << "Ensuring the following information is available:" << endl;
                cout << "o Survey Configuration Snapshots" << endl;
                cout << "o OS Event Log File" << endl;
                cout << "o Full Crash Dump - DONE." << endl;
                cout << "Calling HP Service Provider - DONE." << endl;
              }
              else
              {
              cout << "Invalid input." << endl;
              } 
            }
            else
            {
              cout << "Invalid input." << endl;
            }
          }
          else
          {
            cout << "Invalid input." << endl;
          }
        }
        else
        {
          cout << "Invalid input." << endl;
        }       
      }
      else
      {
        cout << "Invalid input." << endl;
      }
  }
  else
  {
    cout << "Invalid input." << endl;
  }
}
