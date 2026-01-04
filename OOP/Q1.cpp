#include<iostream>
using namespace std;

class Money {
    int dollars;
    int cents;
    
public:
    Money() : dollars(0), cents(0) {}
    
    Money(int dollar, int cents) : dollars(dollar), cents(cents) {
        if (cents >= 100) {
            dollars += cents / 100;
            cents = cents % 100;
        }
    }
    
    Money operator+(const Money& obj) {
        int total_cents = cents + obj.cents;
        int total_dollars = dollars + obj.dollars;
        if (total_cents >= 100) {
            total_dollars += total_cents / 100;
            total_cents = total_cents % 100;
        }
        return Money(total_dollars, total_cents);
    }
    
    Money operator-(const Money& obj) {
        int total_cents = cents - obj.cents;
        int total_dollars = dollars - obj.dollars;
        if (total_cents < 0) {
            total_dollars -= 1;
            total_cents += 100;
        }
        return Money(total_dollars, total_cents);
    }
    
    const Money operator=(const Money& obj) {
        dollars = obj.dollars;
        cents = obj.cents;
        return *this;
    }
    
    Money& operator++() {
        ++cents;
        if (cents >= 100) {
            ++dollars;
            cents -= 100;
        }
        return *this;
    }
    
    Money operator++(int x) {
        Money temp(*this);
        ++(*this);
        return temp;
    }
    
    Money& operator--() {
        --cents;
        if (cents < 0) {
            --dollars;
            cents += 100;
        }
        return *this;
    }
    
    Money operator--(int x) {
        Money temp(*this);
        --(*this);
        return temp;
    }
    
    bool operator==(const Money& right) {
        return dollars == right.dollars && cents == right.cents;
    }
    
    bool operator!=(const Money& right) {
        return !(*this == right);
    }
    
    bool operator>(const Money& right) {
        if (dollars > right.dollars) {
            return true;
        } else if (dollars == right.dollars) {
            return cents > right.cents;
        }
        return false;
    }
    
    friend std::ostream& operator<<(std::ostream& os, Money& right) {
        os << "$" << right.dollars << "." << right.cents;
        return os;
    }
    
    friend std::istream& operator>>(std::istream& in, Money& right) {
        std::cout << "Enter dollars: ";
        in >> right.dollars;
        std::cout << "Enter cents: ";
        in >> right.cents;
        return in;
    }
    
    ~Money() {}
};

int main()
{
    cout << "Name: Hammad Muhammad Siddique" << endl;
    cout << "Roll Number: 22I-0844" << endl;
    cout << endl;

    Money M1(12, 95);
    Money M2(3, 98);

    Money M3 = M1 + M2;
    cout << "M1 + M2: " << M3 << endl;
    cout << endl;
    
    Money M4 = M1 - M2;
    cout << "M1 - M2: " << M4 << endl;
    cout << endl;
    
    Money M5(2, 10);
    Money M6 = M5++;
    cout << "M5: " << M5 << endl;
    cout << "M6: " << M6 << endl;
    cout << endl;

    bool res1 = (M1 != M2);
    cout << "M1 != M2: " << res1 << endl;
    cout << endl;
    
    bool res2 = (M1 == M2);
    cout << "M1 == M2: " << res2 << endl;
    cout << endl;
    bool res3 = (M1 > M2);
    cout << "M1 > M2: " << res3 << endl;
    cout << endl;
    
    return 0;
}
