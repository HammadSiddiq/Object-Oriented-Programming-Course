#include<iostream>
#include<string> 
using namespace std;
int main() 
{
   string name;
   int num1, num2, sum, diff, product;
   cout << "Enter your name: ";
   cin >> name;



    cout << "Hello " << name << endl;   


    cout << "Enter first Number: ";
    cin >> num1;      //ASUME THAT USER GIVES INPUT AS 5

    cout << "Enter second Number : ";
    cin >> num2;     //ASUME THAT USER GIVES INPUT AS 5

    sum = num1 + num2;

    cout << "Sum is" << sum << endl;

    diff = num1 - num2;

    cout << " Original Difference is" << diff << endl; //removed insertion ope between sum and string display

     num1 += 2;      //ADDING 2 more to the num1 variable
    num2 += 2;     //ADDING 2 more to the num2 variable

    product = num1 * num2;

    cout << "Product of  two numbers is " << product << endl;

    //cout << "By dividing we get out answer as " << (num1+ num2) / diff << endl;
    diff = diff + 10;  

    cout << "Updated difference is " << diff << endl; 

    return 0;
}

