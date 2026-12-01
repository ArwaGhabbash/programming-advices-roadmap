//CONTINUE STATEMENT
#include <iostream>
using namespace std;

// Exercise 1: Sum Numbers Entered by User While Skipping Numbers Greater Than 50 Using Continue
void Exercise1()
{
    int Sum = 0;
    int Num = 0;

    for (int i = 1; i <= 5; i++) 
    {
        cout << "Please enter the number: ";
        cin >> Num;

        if (Num > 50)
        {
            cout << "The number is greater then 50, it won't be calculated.\n";
            continue;
        }

        Sum += Num;
    }

    cout << "The sum = " << Sum << endl;
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
