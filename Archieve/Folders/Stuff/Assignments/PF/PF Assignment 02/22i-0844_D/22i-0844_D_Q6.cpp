#include<iostream>
#include<cstdlib>
#include<string>
using namespace std;

int main()
{
  // Hammad Muhammad Siddique
  // 22i-0844
  // Assignment 02
  
  int matchNum;
  char ticketChar;
  string buyDes;
  float amount;
  
  int onekSeats = rand() % 1000 + 1;
  int twohkSeats = rand() % 2500 + 1;
  int threekSeats = rand() % 3000 + 1;
  
  int twoFifty = 250;
  int fiveHundred = 500;
  int thousand = 1000;
  int fifteenHundred = 1500;
  int twoThousand = 2500;
  int threeThousand = 3000;
  
  int adults;
  int children;
  string CNIC;
  
  cout << "1. 27 Feb 2020 – Islamabad United v Quetta Gladiators, Pindi Cricket Stadium" << endl;
  cout << "(7pm-10.15pm)" << endl;
  cout << endl;
  
  cout << "2. 28 Feb 2020 – Peshawar Zalmi v Lahore Qalandars, Pindi Cricket Stadium" << endl;
  cout << "(7pm-10.15pm)" << endl;
  cout << endl;
  
  cout << "3. 29 Feb 2020 – Islamabad United v Peshawar Zalmi, Pindi Cricket Stadium" << endl;
  cout << "(7pm-10.15pm)" << endl;
  cout << endl;
  
  cout << "4. 1 Mar 2020 – Islamabad United v Karachi Kings, Pindi Cricket Stadium" << endl;
  cout << "(7pm-10.15pm)" << endl;
  cout << endl;
  
  cout << "5. 2 Mar 2020 – Peshawar Zalmi v Karachi Kings, Pindi Cricket Stadium" << endl;
  cout << "(7pm-10.15pm)" << endl;
  cout << endl;
  
  cout << "6. 5 Mar 2020 – Peshawar Zalmi v Quetta Gladiators, Pindi Cricket Stadium" << endl;
  cout << "(7pm-10.15pm)" << endl;
  cout << endl;
  
  cout << "7. 7 Mar 2020 – Peshawar Zalmi v Islamabad United, Pindi Cricket Stadium" << endl;
  cout << "(2pm-5.15pm)" << endl;
  cout << endl;
  
  cout << "8. 8 Mar 2020 – Multan Sultans v Islamabad United, Pindi Cricket Stadium" << endl;
  cout << "(2pm-5.15pm)" << endl;
  cout << endl;
  
  cout << "Enter your choice (1 - 8): ";
  cin >> matchNum;
  
  switch(matchNum)
  {
    case 1:
    case 2:
    case 3:
    
      cout << "a. Imran Khan Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << threeThousand << endl;
      cout << endl;
      
      cout << "b. Javed Miandad Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << threeThousand << endl;
      cout << endl;
      
      cout << "c. Javed Akhter Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << threeThousand << endl;
      cout << endl;
      
      cout << "d. Azhar Mehmood Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << threeThousand << endl;
      cout << endl;
      
      cout << "e. Sohail Tanveer Enclosure: " << " Max " << threekSeats << " Seats." << endl;
      cout << "Class: First Class " << endl;
      cout << "Ticket Price: " << thousand << endl;
      cout << endl;
      
      cout << "f. Shoaib Akhtar Enclosure: " << " Max " << threekSeats << " Seats." << endl;
      cout << "Class: Premium " << endl;
      cout << "Ticket Price: " << fifteenHundred << endl;
      cout << endl;
      
      cout << "g. Imran Buksh Enclosure: " << " Max " << twohkSeats << " Seats." << endl;
      cout << "Class: General " << endl;
      cout << "Ticket Price: " << fiveHundred << endl;
      cout << endl;
      
      cout << "h. Yasir Arafat Enclosure: " << " Max " << twohkSeats << " Seats." << endl;
      cout << "Class: General" << endl;
      cout << "Ticket Price: " << fiveHundred << endl;
      cout << endl;
      
      cout << "Enter a character(a - h): ";
      cin >> ticketChar;
      
      switch(ticketChar)
      {
        case 'a':
        case 'b':
        case 'c':
        case 'd':
        
          cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (onekSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * threeThousand)) + (0.8 * (children * threeThousand));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * threeThousand) + (0.8 * (children * threeThousand));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * threeThousand));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * threeThousand);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
        
        case 'e':
        
        cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (threekSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * thousand)) + (0.8 * (children * thousand));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * thousand) + (0.8 * (children * thousand));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * thousand));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * thousand);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
        
        case 'f':
        
        cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (threekSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * fifteenHundred)) + (0.8 * (children * fifteenHundred));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * fifteenHundred) + (0.8 * (children * fifteenHundred));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * fifteenHundred));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * fifteenHundred);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
        
        case 'g':
        case 'h':
        
        cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (twohkSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * fiveHundred)) + (0.8 * (children * fiveHundred));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * fiveHundred) + (0.8 * (children * fiveHundred));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * fiveHundred));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * fiveHundred);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
        
      }
    
    break;
    
    case 4:
    case 7:
    
      cout << "a. Imran Khan Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << twoThousand << endl;
      cout << endl;
      
      cout << "b. Javed Miandad Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << twoThousand << endl;
      cout << endl;
      
      cout << "c. Javed Akhter Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << twoThousand << endl;
      cout << endl;
      
      cout << "d. Azhar Mehmood Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << twoThousand << endl;
      cout << endl;
      
      cout << "e. Sohail Tanveer Enclosure: " << " Max " << threekSeats << " Seats." << endl;
      cout << "Class: First Class " << endl;
      cout << "Ticket Price: " << fiveHundred << endl;
      cout << endl;
      
      cout << "f. Shoaib Akhtar Enclosure: " << " Max " << threekSeats << " Seats." << endl;
      cout << "Class: Premium " << endl;
      cout << "Ticket Price: " << thousand << endl;
      cout << endl;
      
      cout << "g. Imran Buksh Enclosure: " << " Max " << twohkSeats << " Seats." << endl;
      cout << "Class: General " << endl;
      cout << "Ticket Price: " << twoFifty << endl;
      cout << endl;
      
      cout << "h. Yasir Arafat Enclosure: " << " Max " << twohkSeats << " Seats." << endl;
      cout << "Class: General" << endl;
      cout << "Ticket Price: " << twoFifty << endl;
      cout << endl;
      
      cout << "Enter a character(a - h): ";
      cin >> ticketChar;
      
      switch(ticketChar)
      {
        case 'a':
        case 'b':
        case 'c':
        case 'd':
        
          cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (onekSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * twoThousand)) + (0.8 * (children * twoThousand));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * twoThousand) + (0.8 * (children * twoThousand));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * twoThousand));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * twoThousand);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
        
        case 'e':
        
        cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (threekSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * fiveHundred)) + (0.8 * (children * fiveHundred));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * fiveHundred) + (0.8 * (children * fiveHundred));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * fiveHundred));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * fiveHundred);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
        
        case 'f':
        
        cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (threekSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * thousand)) + (0.8 * (children * thousand));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * thousand) + (0.8 * (children * thousand));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * thousand));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * thousand);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
        
        case 'g':
        case 'h':
        
        cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (twohkSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * twoFifty)) + (0.8 * (children * twoFifty));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * twoFifty) + (0.8 * (children * twoFifty));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * twoFifty));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * twoFifty);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
      }
    break;
    
    case 5:
    case 6:
    case 8:
    
      cout << "a. Imran Khan Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << fifteenHundred << endl;
      cout << endl;
      
      cout << "b. Javed Miandad Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << fifteenHundred << endl;
      cout << endl;
      
      cout << "c. Javed Akhter Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << fifteenHundred << endl;
      cout << endl;
      
      cout << "d. Azhar Mehmood Enclosure: " << " Max " << onekSeats << " Seats." << endl;
      cout << "Class: VIP " << endl;
      cout << "Ticket Price: " << fifteenHundred << endl;
      cout << endl;
      
      cout << "e. Sohail Tanveer Enclosure: " << " Max " << threekSeats << " Seats." << endl;
      cout << "Class: First Class " << endl;
      cout << "Ticket Price: " << fiveHundred << endl;
      cout << endl;
      
      cout << "f. Shoaib Akhtar Enclosure: " << " Max " << threekSeats << " Seats." << endl;
      cout << "Class: Premium " << endl;
      cout << "Ticket Price: " << thousand << endl;
      cout << endl;
      
      cout << "g. Imran Buksh Enclosure: " << " Max " << twohkSeats << " Seats." << endl;
      cout << "Class: General " << endl;
      cout << "Ticket Price: " << twoFifty << endl;
      cout << endl;
      
      cout << "h. Yasir Arafat Enclosure: " << " Max " << twohkSeats << " Seats." << endl;
      cout << "Class: General" << endl;
      cout << "Ticket Price: " << twoFifty << endl;
      
      cout << "Enter a character(a - h): ";
      cin >> ticketChar;
      
      switch(ticketChar)
      {
        case 'a':
        case 'b':
        case 'c':
        case 'd':
        
          cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (onekSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * fifteenHundred)) + (0.8 * (children * fifteenHundred));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * fifteenHundred) + (0.8 * (children * fifteenHundred));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * fifteenHundred));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * fifteenHundred);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
        
        case 'e':
        
        cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (threekSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * fiveHundred)) + (0.8 * (children * fiveHundred));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * fiveHundred) + (0.8 * (children * fiveHundred));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * fiveHundred));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * fiveHundred);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
        
        case 'f':
        
        cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (threekSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * thousand)) + (0.8 * (children * thousand));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * thousand) + (0.8 * (children * thousand));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * thousand));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * thousand);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
        
        case 'g':
        case 'h':
        
        cout << "Do you want to buy tickets for a family?" << endl;
          cin >> buyDes;
        
          if (buyDes == "y" || buyDes == "Y" || buyDes == "yes" || buyDes == "Yes" || buyDes == "YES")
          {
            cout << "Enter number of children tickets: ";
            cin >> children;
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if((children > 0 && children < 6) && (adults > 0 && adults < 5) && (twohkSeats > (children + adults)))
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * twoFifty)) + (0.8 * (children * twoFifty));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * twoFifty) + (0.8 * (children * twoFifty));
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
            
          }
          else if (buyDes == "n" || buyDes == "N" || buyDes == "no" || buyDes == "No" || buyDes == "NO")
          {
            cout << "Enter number of adult tickets: ";
            cin >> adults;
            cout << "Enter your CNIC number: ";
            cin >> CNIC;
            
            if (adults > 0 && adults < 9)
            {
              if (adults > 4)
              {
                amount = (0.9 * (adults * twoFifty));
                cout << "The total amount due is " << amount << endl;
              }
              else
              {
                amount = (adults * twoFifty);
                cout << "The total amount due is " << amount << endl;
              }
            }
            else
            {
              cout << "Invalid Input." << endl;
            }
          }
          else
          {
            cout << "Invalid Input" << endl;
          }
        
        break;
      }
    break;
    
    default:
      cout << "Wrong Match Selected." << endl;
  }
}
