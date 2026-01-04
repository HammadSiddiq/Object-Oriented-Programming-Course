#include<iostream>
#include<string>
using namespace std;

class Book {
protected:
    int ID;
    string name;
    string author;
    int edition;
    string purchaseDate;
    bool isAvailable;

public:
    Book(int id, string bookName, string bookAuthor, int bookEdition, string date) {
        ID = id;
        name = bookName;
        author = bookAuthor;
        edition = bookEdition;
        purchaseDate = date;
        isAvailable = true;
    }

    int getID() {
        return ID;
    }

    string getName() {
        return name;
    }

    string getAuthor() {
        return author;
    }

    int getEdition() {
        return edition;
    }

    string getPurchaseDate() {
        return purchaseDate;
    }

    bool getAvailability() {
        return isAvailable;
    }

    void markIssued() {
        isAvailable = false;
    }

    void markReturned() {
        isAvailable = true;
    }
};

class Magazine : public Book {
private:
    int issueNumber;

public:
    Magazine(int id, string bookName, string bookAuthor, int bookEdition, string date, int issueNum)
        : Book(id, bookName, bookAuthor, bookEdition, date) {
        issueNumber = issueNum;
    }

    int getIssueNumber() {
        return issueNumber;
    }
};

class Journal : public Book {
private:
    int volumeNumber;

public:
    Journal(int id, string bookName, string bookAuthor, int bookEdition, string date, int volumeNum)
        : Book(id, bookName, bookAuthor, bookEdition, date) {
        volumeNumber = volumeNum;
    }

    int getVolumeNumber() {
        return volumeNumber;
    }
};

class StudyBook : public Book {
private:
    std::string subject_;

public:
    StudyBook(int id, std::string name, std::string author, int edition, std::string purchase_date, std::string subject)
        : Book(id, name, author, edition, purchase_date), subject_(subject) {}

    std::string get_subject() const { return subject_; }
};

const int MAX_BOOKS = 100;

class Library {
private:
    Book* books_[MAX_BOOKS]; // Use an array of pointers to store books
    int num_books_; // Number of books currently in the library

public:
    Library() : num_books_(0) {}

    ~Library() {
        // Deallocate all dynamically allocated book objects
        for (int i = 0; i < num_books_; i++) {
            delete books_[i];
        }
    }

    void add_book(Book* book) {
        if (num_books_ < MAX_BOOKS) {
            books_[num_books_] = book;
            num_books_++;
        } else {
            std::cout << "Library is full!\n";
        }
    }

    Book* find_book(int id) const {
        for (int i = 0; i < num_books_; i++) {
            if (books_[i]->get_id() == id) {
                return books_[i];
            }
        }
        return nullptr;
    }

    void display_all_books() const {
        std::cout << "ID\tName\t\t\tAuthor\t\tEdition\tPurchase Date\t\tAvailable\n";
        for (int i = 0; i < num_books_; i++) {
            std::cout << books_[i]->get_id() << "\t" << books_[i]->get_name() << "\t\t"
                      << books_[i]->get_author() << "\t\t" << books_[i]->get_edition() << "\t"
                      << books_[i]->get_purchase_date() << "\t" << (books_[i]->is_available() ? "Yes" : "No") << "\n";
        }
    }
};

class Member {
private:
    string id;
    string name;
    string address;
    string phoneNumber;
    string type;
    int maxIssued;
    int issuedCount;

public:
    Member(string id, string name, string address, string phoneNumber, string type) {
        this->id = id;
        this->name = name;
        this->address = address;
        this->phoneNumber = phoneNumber;
        this->type = type;
        this->maxIssued = (type == "student") ? 3 : 5;
        this->issuedCount = 0;
    }

    string getId() const {
        return id;
    }

    string getName() const {
        return name;
    }

    string getAddress() const {
        return address;
    }

    string getPhoneNumber() const {
        return phoneNumber;
    }

    string getType() const {
        return type;
    }

    int getMaxIssued() const {
        return maxIssued;
    }

    int getIssuedCount() const {
        return issuedCount;
    }

    bool canIssue() const {
        return issuedCount < maxIssued;
    }

    bool issueBook() {
        if (!canIssue()) {
            return false;
        }
        issuedCount++;
        return true;
    }

    void returnBook() {
        issuedCount--;
    }
};

class Student : public Member {
public:
    Student(string id, string name, string address, string phoneNumber)
        : Member(id, name, address, phoneNumber, "student") {}

    bool canIssue() const {
        return Member::canIssue() && getIssuedCount() < 2;
    }
};

class Faculty : public Member {
public:
    Faculty(string id, string name, string address, string phoneNumber)
        : Member(id, name, address, phoneNumber, "faculty") {}

    bool canIssue() const {
        return Member::canIssue() && getIssuedCount() < 5;
    }
};

class Librarian {
private:
    string name;
    string username;
    string password;
    Library& library;

public:
    Librarian(string name, string username, string password, Library& library)
        : name(name), username(username), password(password), library(library) {}

    bool login(string username, string password) {
        return this->username == username && this->password == password;
    }

    bool addBook(Book& book) {
        return library.addBook(book);
    }

    bool removeBook(int bookID) {
        return library.removeBook(bookID);
    }

    bool addMember(Member& member) {
        return library.addMember(member);
    }

    bool removeMember(string memberID) {
        return library.removeMember(memberID);
    }

    bool issueBook(int bookID, string memberID) {
        return library.issueBook(bookID, memberID);
    }

    bool receiveBook(int bookID, string memberID) {
        return library.receiveBook(bookID, memberID);
    }

    bool generateFine(string memberID) {
        return library.generateFine(memberID);
    }
};

