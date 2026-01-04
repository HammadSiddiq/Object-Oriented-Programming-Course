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

class Polynomial {
private:
    int a_;
    int b_; 
    double c_;  

public:
    Polynomial() : a_(0), b_(0), c_(0.0) {}
    Polynomial(int a, int b, double c) : a_(a), b_(b), c_(c) {}
    Polynomial(const Polynomial& other) : a_(other.a_), b_(other.b_), c_(other.c_) {}
    
    int getA() const { return a_; }
    int getB() const { return b_; }
    double getC() const { return c_; }
    
    void setA(int a) { a_ = a; }
    void setB(int b) { b_ = b; }
    void setC(double c) { c_ = c; }
    
    Polynomial& operator=(const Polynomial& other) {
        if (this != &other) {
            a_ = other.a_;
            b_ = other.b_;
            c_ = other.c_;
        }
        return *this;
    }
    
    bool operator==(const Polynomial& other) const {
        return a_ == other.a_ && b_ == other.b_ && c_ == other.c_;
    }
    
    Polynomial operator+(const Polynomial& other) const {
        return Polynomial(a_ + other.a_, b_ + other.b_, c_ + other.c_);
    }
    
    Polynomial operator-(const Polynomial& other) const {
        return Polynomial(a_ - other.a_, b_ - other.b_, c_ - other.c_);
    }
    
    Polynomial operator*(int d) const {
        return Polynomial(a_ * d, b_ * d, c_ * d);
    }
};

ostream& operator<<(ostream& os, const Polynomial& p) {
    os << p.getA() << "X^2 + " << p.getB() << "X + " << p.getC();
    return os;
}

istream& operator>>(istream& is, Polynomial& p) {
    int a, b;
    double c;
    is >> a >> b >> c;
    p.setA(a);
    p.setB(b);
    p.setC(c);
    return is;
}

int main()
{
/*  // QUESTION 01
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
    
    // QUESTION 02
    cout << "Name: Hammad Muhammad Siddique" << endl;
    cout << "Roll Number: 22I-0844" << endl;
    cout << endl;
    
    Polynomial P1(2, 1, -1);
    Polynomial P2(5, -7, 3);
    Polynomial P3, P4, P5;

    // Addition
    P3 = P1 + P2;
    cout << "P1 + P2 = " << P3 << endl;
    cout << endl;
    
    // Subtraction
    P4 = P1 - P2;
    cout << "P1 - P2 = " << P4 << endl;
    cout << endl;

    // Scalar multiplication
    int d = 5;
    P5 = P1 * d;
    cout << "P1 * " << d << " = " << P5 << endl;
    cout << endl;

    // Comparison
    bool isEqual = (P1 == P2);
    cout << "P1 == P2: " << isEqual << endl;
    */
}
