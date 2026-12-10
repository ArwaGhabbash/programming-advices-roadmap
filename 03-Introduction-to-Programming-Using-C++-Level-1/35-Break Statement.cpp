//BREAK STATEMENT
#include <iostream>
using namespace std;

// Exercise 1: Search for a Number in an Array and Exit Early Using Break
void Exercise1()
{
    int RandomNums[10] = { 10, 30, 40, 20, 60, 90, 50, 70, 80 };
    int Searchfor = 20;

    for (int i = 0; i < 10; i++)
    {
        cout << "We are at iteration " << i + 1 << endl;
        if (RandomNums[i] == Searchfor)
        {
            cout << Searchfor << " found at position " << i << endl;
            break;
        }
    }
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
