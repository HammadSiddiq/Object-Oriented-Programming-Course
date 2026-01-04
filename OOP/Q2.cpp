#include<iostream>
using namespace std;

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

    return 0;
}
