//DO WHILE LOOP
#include <iostream>
using namespace std;

// Helper for Exercise 1: Read and validate an integer within a specified range using do...while
int ReadIntNumInRange(int from, int to)
{
    int Num;
    do
    {
        cout << "Please enter a number between " << from << " and " << to << endl;
        cin >> Num;
    } while (Num < from || Num > to);
    return Num;
} // multiused function: validation num

// Exercise 1: Validate User Input Within a Range (10 to 50) Using a Do-While Loop
void Exercise1()
{
    int ValidNum = ReadIntNumInRange(10, 50);
    cout << "Valid number entered: " << ValidNum << endl;
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
