//FOR LOOPS
#include <iostream>
using namespace std;

// Exercise 1 (#27): Print Numbers From N Down to 1 Using a For Loop
void Exercise1()
{
    int Num;
    cout << "Please enter the number: " << endl;
    cin >> Num;

    for (int i = Num; i >= 1; i--)
    {
        cout << i << endl;
    }
}

// Exercise 2 (#29): Calculate Sum of Even Numbers From 2 to N Using a For Loop
void Exercise2()
{
    int Num;
    cout << "Please enter the number: " << endl;
    cin >> Num;
    int Sum = 0;
    for (int i = 2; (i <= Num); i += 2)
    {
        Sum += i;
    }
    cout << Sum << endl;
}

// Helper for Exercise 3 (#46): Convert ASCII number to character
char Alphabet(int Ascii)
{
    return char(Ascii);
}

// Exercise 3 (#46): Print All Uppercase Letters (A-Z) Using ASCII and a For Loop
void Exercise3()
{
    for (int i = 65; i <= 90; i++)
    {
        cout << Alphabet(i) << endl;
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

    // Exercise3();

    return 0;
}
