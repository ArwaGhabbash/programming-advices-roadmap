//PARAMETERS
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

// Helper for Exercise 1 (#1): Procedure with no parameters
void procedureprint()
{
    cout << "Arwa" << endl;
}

// Exercise 1: Print Name Using a Procedure (No Parameters)
void Exercise1()
{
    procedureprint();
}

// Helper for Exercise 2 (#2): Procedure taking a string parameter
void procname(string name)
{
    cout << name << endl;
}

// Exercise 2: Read User Name and Print It Using a Parameterized Procedure
void Exercise2()
{
    string name;
    cout << "please enter your name" << endl;
    cin >> name;
    procname(name);
}

// Helper for Exercise 3: Procedure taking number and power parameters
void propowerofnum(double num, int power)
{
    cout << pow(num, power) << endl;
}

// Exercise 3: Calculate Power of a Number Using a Parameterized Procedure
void Exercise3()
{
    double num;
    int power;
    cout << "Please enter the number then the power: " << endl;
    cin >> num >> power;
    propowerofnum(num, power);
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    cout << "**Exercise 2:\n";
    Exercise2();
    cout << "\n\n";

    // Exercise3();

    return 0;
}
