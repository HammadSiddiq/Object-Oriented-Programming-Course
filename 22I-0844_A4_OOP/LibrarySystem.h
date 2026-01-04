#include<iostream>
using namespace std;

class Book
{
  private:
    int ID;
    string name;
    string author;
    int edition;
    string purchaseDate;
    bool isAvailable;

  public:
    Book();
    Book(int ID, string name, string author, int edition, string purchaseDate, bool isAvailable);
    
    int getID();
    int getEdition();
    
    string getPurchaseDate();
    string getName();
    string getAuthor();
    
    void markIssued();
    void markReturned();
    
    bool getIsAvailable();
};

class Magazine : public Book
{
  private:
    int issueNumber;

  public:
    Magazine(int ID, string name, string author, int edition, string purchaseDate, bool isAvailable, int issueNumber);
    int getIssueNumber();
};

class Member
{
  private:
    int ID;
    string name;
    string address;
    string phoneNumber;

  public:
    Member();
    Member(int ID, string name, string address, string phoneNumber);

    int getID();

    string getName();
    string getAddress();
    string getPhoneNumber();
};

class Library
{
  private:
    Book* books;
    Member* members;
    int numBooks;
    int numMembers;

  public:
    Library();

    Book searchBookByID(int id);
    
    void addBook(Book book);
    void generateChalan(int daysLate);
    
    bool issueBook(int id, string memberType, int booksLimit);
    bool receiveBook(int id, string memberType, int booksLimit);
    void removeBook(int id);
    void addMember(Member member);
    void removeMember(int memberId);
};

class Student : public Member
{
  private:
    int cardIssuanceLimit;
    int issuancePeriod;

  public:
    Student(int ID, string name, string address, string phoneNumber, int cardIssuanceLimit, int issuancePeriod);
    int getCardIssuanceLimit();
    int getIssuancePeriod();
};

class Faculty : public Member
{
  private:
    int cardIssuanceLimit;
    int issuancePeriod;

  public:
    Faculty(int ID, string name, string address, string phoneNumber, int cardIssuanceLimit, int issuancePeriod);
    int getCardIssuanceLimit();
    int getIssuancePeriod();
};

class Librarian
{
  private:
    string username;
    string password;

  public:
    Librarian(string username, string password);
    void addBook(Library& library, Book book);
    void removeBook(Library& library, Book book);
    void addMember(Library& library, Member member);
    void removeMember(Library& library, int memberID);
    bool login(string username, string password);
};
