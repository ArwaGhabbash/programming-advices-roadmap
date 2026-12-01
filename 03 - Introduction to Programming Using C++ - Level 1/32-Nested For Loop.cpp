//NESTED FOR LOOPS
#include <iostream>
using namespace std;

// Helper for Exercise 1: Convert ASCII number to character
char Alphabet(int Ascii)
{
    return char(Ascii);
}

// Exercise 1: Print All Two-Letter Pairs (AA to ZZ) Using Nested For Loops
void Exercise1()
{
    for (int i = 65; i <= 90; i++)
    {
        cout << "Letter " << Alphabet(i) << endl;
        for (int j = 65; j <= 90; j++)
        {
            cout << Alphabet(i) << Alphabet(j) << endl;
        }
        cout << "------------------------------\n";
    }
}

// Exercise 2: Print Inverted Right-Angled Triangle of Stars Using Nested For Loops
void Exercise2()
{
    for (int i = 10; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        cout << "\n";
    }
}

// Exercise 3: Print Inverted Number Triangle (1-10 down to 10) Using Nested For Loops
void Exercise3()
{
    for (int i = 1; i <= 10; i++)
    {
        for (int j = i; j <= 10; j++)
        {
            cout << j << " ";
        }
        cout << "\n";
    }
}

// Exercise 4: Print Alphabet Pyramid (A to F) Using Nested For Loops
void Exercise4()
{
    for (int i = 65; i <= 70; i++) // A >> Z
    {
        for (int j = 65; j <= i; j++)
        {
            cout << char(j) << " ";
        }
        cout << "\n";
    }
}

// Exercise 5: Print Number Pyramid (1 to 10) Using Nested For Loops
void Exercise5()
{
    for (int i = 1; i <= 10; i++) // 10 lines
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout << "\n";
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
    // Exercise4();
    // Exercise5();

    return 0;
}
