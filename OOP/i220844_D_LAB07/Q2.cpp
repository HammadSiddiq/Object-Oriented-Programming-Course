#include<iostream>
using namespace std;

class Complex
{
  private:
    double real;
    double imaginary;
  
  public:
    Complex()
    {
      real = 1;
      imaginary = 1;
    }
  
    Complex(double r, double i)
    {
      real = r;
      imaginary = i;
    }
  
    void setReal(double r)
    {
      real = r;
    }
  
    int getReal()
    {
      return real;
    }
  
    void setImaginary(double i)
    {
      imaginary = i;
    }
  
    int getImaginary()
    {
      return imaginary;
    }
  
    void display()
    {
      if (imaginary < 0)
      {
        cout << real << ' ' << imaginary << 'i' << endl;
      }
      else
      {
        cout << real << ' ' << '+' << ' ' << imaginary << 'i' << endl;
      }
    }
  
    Complex addComplex(Complex &c1)
    {
      Complex returnNum;
    
      returnNum.real = real + c1.real;
      returnNum.imaginary = imaginary + c1.imaginary;
    
      return returnNum;
    }
  
    Complex subComplex(Complex &c1)
    {
      Complex returnNum;
    
      returnNum.real = real - c1.real;
      returnNum.imaginary = imaginary - c1.imaginary;
    
      return returnNum;
    }
  
    Complex mulComplex(Complex &c1)
    {
      Complex returnNum;
    
      returnNum.real = ((real * c1.real) - (imaginary * c1.imaginary));
      returnNum.imaginary = ((real * c1.imaginary) + (imaginary * c1.real));
    
      return returnNum;
    }
  
};

int main()
{
  Complex complexNum1(3 , 2);
  Complex complexNum2(1, 1);
  Complex result;
  
  cout << "C1 = ";
  complexNum1.display();
  cout << "C2 = ";
  complexNum2.display();
  
  cout << "Addition = ";
  result = complexNum1.addComplex(complexNum2);
  result.display();
  
  cout << "Subtraction = ";
  result = complexNum1.subComplex(complexNum2);
  result.display();
  
  cout << "Multiplication = ";
  result = complexNum1.mulComplex(complexNum2);
  result.display();
  
  complexNum1.setReal(4);
  complexNum1.setImaginary(-5);
  
  complexNum2.setReal(-7);
  complexNum2.setImaginary(2);
  
  cout << endl;
  
  cout << "C1 = ";
  complexNum1.display();
  cout << "C2 = ";
  complexNum2.display();
  
  cout << "Addition = ";
  result = complexNum1.addComplex(complexNum2);
  result.display();
  
  cout << "Subtraction = ";
  result = complexNum1.subComplex(complexNum2);
  result.display();
  
  cout << "Multiplication = ";
  result = complexNum1.mulComplex(complexNum2);
  result.display();
  
}
