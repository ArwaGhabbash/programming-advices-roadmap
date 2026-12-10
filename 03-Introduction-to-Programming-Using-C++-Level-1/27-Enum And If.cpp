//ENUM AND IF
#include <iostream>
using namespace std;

enum enCountryChoice { Syria = 1, Jordan, Lebanon, Palestain, other };

// Exercise 1: Identify Country Region Using Enum and Else-If Statements
void Exercise1()
{
    cout << "************************************\n";
    cout << "Please entre your country: \n";
    cout << "(1) Syria\n";
    cout << "(2) Jordan\n";
    cout << "(3) Lebanon\n";
    cout << "(4) Palestain\n";
    cout << "(5) Other\n";
    cout << "************************************\n\n";
    cout << "Your Choice: ";

    int e;
    cin >> e;
    enCountryChoice Country;
    Country = (enCountryChoice)e;

    if (Country == Syria) {
        cout << "You're from The Levant" << endl;
    }
    else if (Country == Jordan) {
        cout << "You're from The Levant" << endl;
    }
    else if (Country == Lebanon) {
        cout << "You're from The Levant" << endl;
    }
    else if (Country == Palestain) {
        cout << "You're from The Levant" << endl;
    }
    else if (Country == other) {
        cout << "You're not from The Levant" << endl;
    }
    else {
        cout << "You're not from The Levant" << endl;
    }
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
