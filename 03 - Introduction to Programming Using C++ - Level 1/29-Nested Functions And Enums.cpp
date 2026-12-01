//NESTED FUNCTIONS AND ENUMS
#include <iostream>
#include <string>
using namespace std;

enum enWeekDay { Sun = 1, Mon, Tue, Wed, Thur, Fri, Sat };

// Helper: Display the week days menu
void ShowWeekList()
{
    cout << "************************************\n";
    cout << "             Week List              \n";
    cout << "************************************\n";
    cout << "1: Sunday\n";
    cout << "2: Monday\n";
    cout << "3: Tuesday\n";
    cout << "4: Wednesday\n";
    cout << "5: Thursday\n";
    cout << "6: Friday\n";
    cout << "7: Saturday\n";
    cout << "************************************\n\n";
    cout << "Please enter the day of the week: ";
}

// Helper: Read user choice and return it as enWeekDay enum
enWeekDay ReadWeekDay() // It doesn't need anything from the outside.
{
    int wd;
    cin >> wd;
    return enWeekDay(wd); // Mon or Fri etc...
}

// Helper: Convert enWeekDay enum value to its corresponding day name string
string PrintWeekDay(enWeekDay WeekDay) // parameter? It cannot read from the user, needed from the program.
{
    switch (WeekDay) {
    case Sun: return "Sunday";
    case Mon: return "Monday";
    case Tue: return "Tuesday";
    case Wed: return "Wednesday";
    case Thur: return "Thursday";
    case Fri: return "Friday";
    case Sat: return "Saturday";
    default: return "Wrong input :)";
    } // Convert that value "Mon" into a string
}

// Exercise 1: Display Week Menu, Read Day Choice, and Print Day Name Using Enums and Switch
void Exercise1()
{
    ShowWeekList();

    cout << "Today is: " << PrintWeekDay(ReadWeekDay()) << endl;
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
