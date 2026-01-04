#include<iostream>
using namespace std;

// defining a global variable
int global_number; // it is mandatory to initialize the global variable

// a utility function
void Print_Pattern_Functions() {
	cout << endl << "***************************************************************" << endl;
}

// using some library functions
#include<cmath>
void ex1_libraryfunctions() {
	double ten = 10;
	cout << "Function: ex1_libraryfunctions" << endl;
	cout << "pow(10,2): " << pow(ten, 2) << endl; // pow function
	cout << "sqrt(10): " << sqrt(ten) << endl; // sqrt function
	cout << "abs(-10): " << abs(-ten) << endl; // abs function
	cout << "cos(360): " << cos(360) << endl; // cos function
	cout << "exp(10): " << exp(ten) << endl; // exp function
	cout << "fmod(pow(ten,1000000000),3): " << fmod( pow(ten,100) , 3) << endl; // fmod function
	cout << "log(2): " << log(2) << endl; // log function
	cout << "log10(10): " << log10(ten) << endl; // log10 function
}

// random number generation for games
#include<ctime>		// for time function
#include<cstdlib>	// for random numbers
void ex2_randomNumbers() {

	cout << "Function: ex2_randomNumbers" << endl;
	unsigned int seed = time(0);	// a number to initialize the random series
									// seconds since 1-1-1970 00:00

	srand(seed);					// initialize the series

	cout << "First random: " << rand() << endl;
	int random = rand();		// using int variable
	cout << "Second random: " << random << endl;
	random = rand();			// another random
	cout << "Third random: " << random << endl;

	// getting random numbers in a range
	int min, max;

	Print_Pattern_Functions();
	cout << "Enter minimum and maximum range of random numbers: " << endl;
	cout << "Min:";
	cin >> min;
	cout << "Max:";
	cin >> max;

	int range = max - min + 1; // both inclusive in the range
	cout << "First random: " << min + (rand() % range) << endl;
	cout << "Second random: " << min + (rand() % range) << endl;
	cout << "Third random: " << min + (rand() % range) << endl;
}

// variables' scope in the user-defined functions
void ex3_variableScope() {
	cout << "Function: ex3_variableScope" << endl;
	int functions_variable = 1; // outer variable
	cout << "Value: " << functions_variable << endl;
	
	{
		int functions_variable = 2; // variable with the same name here
		cout << "Value: " << functions_variable << endl; // prints value of inner most variable
	}

	cout << "Value: " << functions_variable << endl; // can't access inner variable (deleted)

	Print_Pattern_Functions();
	cout << "Global Value: " << global_number << endl;
	int global_number = 2;
	cout << "Local Value: " << global_number << endl;
	cout << "Using \"::\" operator to access Global Value: " << ::global_number << endl;
}

// using parameters in user-defined functions
void ex4_PrintName(string sFirstName, string sLastName) {
	cout << "Function: ex4_PrintName" << endl;
	cout << "First Name: " << sFirstName << endl;
	cout << "Last Name: " << sLastName << endl;
	cout << "Full Name: " << sFirstName << " " << sLastName << endl;

	// checking the scope of variables
	sFirstName = "New";
	sLastName = "Name";

	cout << "First Name: " << sFirstName << endl;
	cout << "Last Name: " << sLastName << endl;
	cout << "Full Name: " << sFirstName << " " << sLastName << endl;
}

// using default values of parameters in user-defined functions
void ex5_PrintWelcome(string sStudentName, string sSubjectName) {
	// print a welcome message for the student in the subject
	// default values are provided
	cout << "Welcome \"" << sStudentName << "\" to \"" << sSubjectName << "\"!" << endl;
}

// using return value in user-defined functions
string ex6_getName() {
	string sFirstName="", sLastName = "";
	cout << "Enter First Name: ";
	cin >> sFirstName;
	cout << "Enter Last Name: ";
	cin >> sLastName;

	return sFirstName + " " + sLastName;
}

// using reference parameters to return multiple values
void ex7_getMultiples(int n, int& twoTimes, int& threeTimes) {
	twoTimes = n * 2;
	threeTimes = n * 3;
}

// overloaded functions
void ex7_getMultiples(int n, int& twoTimes, int& threeTimes, int& fourTimes) {
	twoTimes = n * 2;
	threeTimes = n * 3;
	fourTimes = n * 4;
}

int ex8_sum(int a, int b) {
	return a + b;
}

int ex8_sum(int a, int b, int c) {
	return a + b + c;
}

double ex8_sum(double a, double b) {
	return a + b;
}