//ELSE IF 
#include <iostream>
using namespace std;

// Exercise 1 (#44): Print Day of the Week Based on Day Number (1-7) Using Else-If
void Exercise1()
{
    short Numofday;
    cout << "please enter the number of the day: " << endl;
    cin >> Numofday;

    if (Numofday == 1) {
        cout << "Sunday" << endl;
    }
    else if (Numofday == 2) {
        cout << "Monday" << endl;
    }
    else if (Numofday == 3) {
        cout << "Tuesday" << endl;
    }
    else if (Numofday == 4) {
        cout << "Wednesday" << endl;
    }
    else if (Numofday == 5) {
        cout << "Thursday" << endl;
    }
    else if (Numofday == 6) {
        cout << "Friday" << endl;
    }
    else if (Numofday == 7) {
        cout << "Saturday" << endl;
    }
    else {
        cout << "Wrong day" << endl;
    }
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
