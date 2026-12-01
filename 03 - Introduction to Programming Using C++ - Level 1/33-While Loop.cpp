//WHILE LOOP
#include <iostream>
using namespace std;

// Helper for Exercise 1 (#30): Validate that the entered number is positive using a while loop
void CheckPositiveNum(int& Num)
{
    cout << "Please enter a positive number: " << endl;
    cin >> Num;
    while (Num < 0)
    {
        cout << "Wrong number, please enter a positive number: " << endl;
        cin >> Num;
    }
}

// Exercise 1 (#30): Calculate Factorial of a Positive Number Using While and For Loops
void Exercise1()
{
    int Num;
    CheckPositiveNum(Num);
    int Factorial = 1;
    for (int i = 1; i <= Num; i++)
    {
        Factorial *= i;
    }
    cout << Factorial << endl;
}

// Helper for Exercise 2 (#50): Validate ATM PIN with maximum 3 attempts using a while loop
void CheckPIN(int& PIN)
{
    int counter = 3; // total attempts

    while (counter > 0)
    {
        cout << "Please enter your PIN: " << endl;
        cin >> PIN;

        if (PIN == 1234)
        {
            cout << "Balance = " << 7500 << " SP" << endl;
            return;
        }

        counter--;
        if (counter > 0)
        {
            cout << "Wrong PIN, you have " << counter << " try left" << endl;
        }
    }

    cout << "Card is locked." << endl;
}

// Exercise 2 (#50): ATM PIN Verification With 3 Attempts Using a While Loop
void Exercise2()
{
    int PIN;
    CheckPIN(PIN);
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
