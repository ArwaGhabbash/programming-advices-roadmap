//IF ELSE
#include <iostream>
using namespace std;

// Exercise 1 (#49): Validate ATM PIN and Display Balance
void Exercise1()
{
    short ATM;
    cout << "Please enter the ATM pin: " << endl;
    cin >> ATM;
    if (ATM == 1234) {
        cout << "Your balance is: 7500" << endl;
    }
    else {
        cout << "Wrong PIN" << endl;
    }
}

// Helper for Exercise 2 (#11): Read three marks into an array
void proreadmarks(float Mark[])
{
    cout << "Please enter the first mark: " << endl;
    cin >> Mark[0];
    cout << "Please enter the second mark: " << endl;
    cin >> Mark[1];
    cout << "Please enter the third mark: " << endl;
    cin >> Mark[2];
}

// Helper for Exercise 2 (#11): Calculate the average of three marks
float funavgmarks(float Mark[])
{
    return (Mark[0] + Mark[1] + Mark[2]) / 3;
}

// Exercise 2 (#11): Calculate Average of Three Marks and Check Pass/Fail
void Exercise2()
{
    float Mark[3];
    proreadmarks(Mark);
    float avg = funavgmarks(Mark);
    cout << avg << endl;

    if (avg >= 50) {
        cout << "Pass" << endl;
    }
    else {
        cout << "Fail" << endl;
    }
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
