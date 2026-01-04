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
            if (books_[i]->getID() == id) {
                return books_[i];
            }
        }
        return nullptr;
    }

    void display_all_books() const {
        std::cout << "ID\tName\t\t\tAuthor\t\tEdition\tPurchase Date\t\tAvailable\n";
        for (int i = 0; i < num_books_; i++) {
            std::cout << books_[i]->getID() << "\t" << books_[i]->getName() << "\t\t"
                      << books_[i]->getAuthor() << "\t\t" << books_[i]->getEdition() << "\t"
                      << books_[i]->getPurchaseDate() << "\t" << (books_[i]->getAvailability() ? "Yes" : "No") << "\n";
        }
    }
    
    bool removeBook(int bookID) {
    // Find the book with the given ID
    for (auto it = books_.begin(); it != books_.end(); ++it) {
        if (it->getID() == bookID) {
            // Remove the book and return true
            books_.erase(it);
            return true;
        }
    }
    // If book with given ID not found, return false
    return false;
}

bool addMember(Member& member) {
    // Check if member with given ID already exists
    if (members.find(member.getID()) != members.end()) {
        return false;
    }
    // Add the member and return true
    members.insert(make_pair(member.getID(), member));
    return true;
}

bool removeMember(string memberID) {
    // Find the member with the given ID
    auto it = members.find(memberID);
    if (it != members.end()) {
        // Remove the member and return true
        members.erase(it);
        return true;
    }
    // If member with given ID not found, return false
    return false;
}

bool issueBook(int bookID, string memberID) {
    // Find the book with the given ID
    for (auto& book : books_) {
        if (book.getID() == bookID) {
            // Find the member with the given ID
            auto it = members.find(memberID);
            if (it != members.end()) {
                // Issue the book to the member
                return it->second.issueBook(book);
            }
        }
    }
    // If book or member not found, return false
    return false;
}

bool receiveBook(int bookID, string memberID) {
    // Find the book with the given ID
    for (auto& book : books_) {
        if (book.getID() == bookID) {
            // Find the member with the given ID
            auto it = members.find(memberID);
            if (it != members.end()) {
                // Receive the book from the member
                return it->second.receiveBook(book);
            }
        }
    }
    // If book or member not found, return false
    return false;
}

bool generateFine(string memberID) {
    // Find the member with the given ID
    auto it = members.find(memberID);
    if (it != members.end()) {
        // Generate the fine for the member
        return it->second.generateFine();
    }
    // If member not found, return false
    return false;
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

    bool add_Book(Book& book) {
        return library.add_book(book);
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

