#include<iostream>
#include<string>
#include"LibrarySystem.h"
using namespace std;


Book::Book()
{
  ID = 0;
  name = " ";
  author = " ";
  edition = 0;
  purchaseDate = " ";
  isAvailable = false;
}

Book::Book(int ID, string name, string author, int edition, string purchaseDate, bool isAvailable)
{
  this -> ID = ID;
  this -> name = name;
  this -> author = author;
  this -> edition = edition;
  this -> purchaseDate = purchaseDate;
  this -> isAvailable = isAvailable;
}

int Book::getID()
{
  return ID;
}

string Book::getName()
{
  return name;
}

string Book::getAuthor()
{
  return author;
}

int Book::getEdition()
{
  return edition;
}

string Book::getPurchaseDate()
{
  return purchaseDate;
}

bool Book::getIsAvailable()
{
  return isAvailable;
}

void Book::markIssued()
{
  isAvailable = false;
}

void Book::markReturned()
{
  isAvailable = true;
}

// Magzine Methods

Magazine::Magazine(int ID, string name, string author, int edition, string purchaseDate, bool isAvailable, int issueNumber) : Book(ID, name, author, edition, purchaseDate, isAvailable)
{
  this -> issueNumber = issueNumber;
}

int Magazine::getIssueNumber()
{
  return issueNumber;
}

// Library Methods

Library::Library()
{
  numBooks = 0;
  numMembers = 0;
  books = new Book[100];
  members = new Member[100]; 
}

void Library::addBook(Book book)
{
  books[numBooks] = book;
  numBooks++;
}

Book Library::searchBookByID(int id)
{
  Book returnBook;

  for (int i = 0; i < numBooks; i++)
  {
    if (books[i].getID() == id)
    {
      returnBook =  books[i];
    }
  }
  
  return returnBook;
}

bool Library::issueBook(int id, string memberType, int booksLimit)
{
  Book book = searchBookByID(id);
        
  if (!book.getIsAvailable())
  {
    return false;
  }
  
  if ((memberType == "Student" && booksLimit >= 3) || (memberType == "Faculty" && booksLimit >= 5))
  {
    return false;
  }
  
  book.markIssued();
  
  if (memberType == "Student")
  {
    booksLimit++;
  }
  else if (memberType == "Faculty")
  {
    booksLimit++;
  }
  
  return true;
}

bool Library::receiveBook(int id, string memberType, int booksLimit)
{
  Book book = searchBookByID(id);
        
  if (book.getIsAvailable())
  {
    return false;
  }
  
  book.markReturned();
  
  if (memberType == "Student")
  {
    booksLimit--;
  }
  else if (memberType == "Faculty")
  {
    booksLimit--;
  }
  
  return true;
}

void Library::generateChalan(int daysLate)
{
  float fine = daysLate * 50;
  cout << "Fine amount: " << fine << endl;
}

void Library::removeBook(int id)
{
  bool found = false;
  
  for (int i = 0; i < numBooks; i++)
  {
    if (books[i].getID() == id)
    {
      found = true;
      //delete books[i];
      //books[i] = nullptr;
      for (int j = i; j < numBooks-1; j++)
      {
        books[j] = books[j+1];
      }
      
      numBooks--;
      break;
    }
  }
 
  if (!found)
  {
    cout << "Book with ID " << id << " not found." << endl;
  }
}

  
void Library::addMember(Member member)
{
  if (numMembers >= 100)
  {
    cout << "Library membership limit reached." << endl;
    return;
  }
  
  members[numMembers] = member;
  numMembers++;
  cout << "Member added successfully." << endl;
}


void Library::removeMember(int memberId)
{
  int memberIndex = -1;
  
  for (int i = 0; i < numMembers; i++)
  {
    if (members[i].getID() == memberId)
    {
      memberIndex = i;
      break;
    }
  }
  
  if (memberIndex == -1)
  {
    cout << "Member not found." << endl;
    return;
  }

  // delete members[memberIndex];
  
  for (int i = memberIndex; i < numMembers - 1; i++)
  {
    members[i] = members[i + 1];
  }
  
  // members[numMembers - 1] = nullptr;
  numMembers--;
  cout << "Member removed successfully." << endl;
}

Member::Member()
{
  this -> ID = 0;
  this -> name = " ";
  this -> address = " ";
  this -> phoneNumber = " ";
}

Member::Member(int ID, string name, string address, string phoneNumber)
{
  this -> ID = ID;
  this -> name = name;
  this -> address = address;
  this -> phoneNumber = phoneNumber;
}

int Member::getID()
{
  return ID;
}

string Member::getName()
{
  return name;
}

string Member::getAddress()
{
  return address;
}

string Member::getPhoneNumber()
{
  return phoneNumber;
}

Student::Student(int ID, string name, string address, string phoneNumber, int cardIssuanceLimit, int issuancePeriod) : Member(ID, name, address, phoneNumber)
{
  this -> cardIssuanceLimit = cardIssuanceLimit;
  this -> issuancePeriod = issuancePeriod;
}

int Student::getCardIssuanceLimit()
{
  return cardIssuanceLimit;
}

int Student::getIssuancePeriod()
{
  return issuancePeriod;
}


Faculty::Faculty(int ID, string name, string address, string phoneNumber, int cardIssuanceLimit, int issuancePeriod) : Member(ID, name, address, phoneNumber)
{
  this -> cardIssuanceLimit = cardIssuanceLimit;
  this -> issuancePeriod = issuancePeriod; 
}

int Faculty::getCardIssuanceLimit()
{
  return cardIssuanceLimit;
}

int Faculty::getIssuancePeriod()
{
  return issuancePeriod;
}

Librarian::Librarian(string username, string password)
{
  this -> username = username;
  this -> password = password;
}

void Librarian::addBook(Library& library, Book book)
{
  library.addBook(book);
}
    
void Librarian::removeBook(Library& library, Book book)
{
  library.removeBook(book.getID());
}

void Librarian::addMember(Library& library, Member member)
{
  library.addMember(member);
}

void Librarian::removeMember(Library& library, int memberID)
{
  library.removeMember(memberID);
}

bool Librarian::login(string username, string password)
{
  return (this -> username == username && this -> password == password);
}


int main()
{
  int personNum;
  int selectNum;
  Library library;

  cout << "==========WELCOME TO THE LIBRARY!==========" << endl;
  cout << "Please select your identity" << endl;
  
  cout << "Press 1 for Student" << endl;
  cout << "Press 2 for Faculty Member" << endl;
  cout << "Press 3 for Librarian" << endl;
  
  cin >> personNum;
  
  if (personNum == 1)
  {
    cout << "1. Issue Book" << endl;
    cout << "2. Return Book" << endl;
    cout << "3. Pay Fine" << endl;
    cout << "4. Know Book Details" << endl;
    
    cin >> selectNum;
  }
  else if (personNum == 2)
  {
    cout << "1. Issue Book" << endl;
    cout << "2. Return Book" << endl;
    cout << "3. Pay Fine" << endl;
    cout << "4. Know Book Details" << endl;
    
    cin >> selectNum;
  }
  else if (personNum == 3)
  {
    cout << "Choose What You Want To Do" << endl;
    cout << "1. Add a Member" << endl;
    cout << "2. Remove a Member" << endl;
    cout << "3. Add a Book" << endl;
    cout << "4. Remove a Book" << endl;
    cout << "5. Generate Chalan" << endl;
    cout << "6. Login" << endl;
    
    cin >> selectNum;
  }
}
