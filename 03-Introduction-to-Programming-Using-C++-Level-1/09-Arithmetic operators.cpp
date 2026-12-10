//ARITHMETIC OPERATORS:
#include <iostream>
using namespace std;

// Exercise 1 (#7): Read a Number and Print Half of It
void Exercise1()
{
    double Number;
    cout << "Please enter the number\n";
    cin >> Number;
    cout << "Half of the number is " << Number / 2 << endl;
}

// Exercise 2 (#10): Calculate the Average of Three Marks
void Exercise2()
{
    float Mark1, Mark2, Mark3;
    cout << "Please enter three numerical marks separated by spaces : \n";
    cin >> Mark1 >> Mark2 >> Mark3;
    cout << "The avg = " << (Mark1 + Mark2 + Mark3) / 3 << endl;
}

// Exercise 3 (#14): Swap Two Numbers Using a Temporary Variable
void Exercise3()
{
    int Number1, Number2, Temp;

    cout << "Please enter two numbers: ";
    cin >> Number1 >> Number2;

    cout << "Before swapping\n";
    cout << Number1 << endl << Number2 << endl << endl;

    Temp = Number1;
    Number1 = Number2;
    Number2 = Temp;

    cout << "After swapping\n";
    cout << Number1 << endl << Number2 << endl;
}

// Exercise 4 (#21): Calculate Circle Area Along the Circumference
void Exercise4()
{
    float Circumference;
    const float PI = 3.14;
    cout << "Please enter the circumference: ";
    cin >> Circumference;
    float area = (Circumference * Circumference) / (4 * PI);
    cout << "The circle area = " << area << endl;
}

// Exercise 5 (#43): Convert Total Seconds to Days, Hours, Minutes, and Seconds
void Exercise5()
{
    int TotalSeconds;
    cout << "Please enter the Total seconds :";
    cin >> TotalSeconds;

    const int SecondsPerDay = 60 * 60 * 24;
    const int SecondsPerHour = 60 * 60;
    const int SecondsPerMin = 60;

    int NumberOfDays, NumberOfHours, NumberOfMins, NumberOfSeconds, Remainder;

    NumberOfDays = TotalSeconds / SecondsPerDay;
    Remainder = TotalSeconds % SecondsPerDay;

    NumberOfHours = Remainder / SecondsPerHour;
    Remainder = Remainder % SecondsPerHour;

    NumberOfMins = Remainder / SecondsPerMin;
    Remainder = Remainder % SecondsPerMin;

    NumberOfSeconds = Remainder;

    cout << NumberOfDays << " : " << NumberOfHours << " : " << NumberOfMins << " : " << NumberOfSeconds << endl;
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
    // Exercise4();
    // Exercise5();

    return 0;
}
