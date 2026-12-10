//USER INPUTS:
#include <iostream>
using namespace std;

// Exercise 1: Read Personal Information From User And Print It
void Exercise1()
{
    string Name;
    cout << "please enter your name" << endl;
    cin >> Name;

    int Age;
    cout << "please enter your age" << endl;
    cin >> Age;

    string City;
    cout << "please enter your city" << endl;
    cin >> City;

    string Country;
    cout << "please enter your country" << endl;
    cin >> Country;

    float MonthlySalary;
    cout << "please enter your monthly salary" << endl;
    cin >> MonthlySalary;

    char Gender;
    cout << "please enter your Gender" << " \"write F or M\"" << endl;
    cin >> Gender;

    bool IsMarried;
    cout << "are you married" << " \"answer 1 or 0\"" << endl;
    cin >> IsMarried;

    cout << "****************************\n";
    cout << "Name: " << Name << endl;
    cout << "Age: " << Age << " Years." << endl;
    cout << "City: " << City << endl;
    cout << "Country: " << Country << endl;
    cout << "Monthly Salary: " << MonthlySalary << endl;
    cout << "Yearly Salary: " << MonthlySalary * 12 << endl;
    cout << "Gender: " << Gender << endl;
    cout << "Married: " << IsMarried << endl;
    cout << "****************************";
}

// Exercise 2: Read User Age And Calculate Age After 5 Years
void Exercise2()
{
    int Age;

    cout << "please entre your age" << endl;
    cin >> Age;

    cout << "After 5 years you will be " << Age + 5 << " years old.";
}



int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    cout << "**Exercise 2:\n";
    Exercise2();
    cout << "\n\n";

    return 0;
}