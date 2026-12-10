//getline()
#include <iostream>
#include <string>

using namespace std;

// Exercise 1: Read a Full Line String Using cin.ignore() and getline()
void Exercise1()
{
    string Name;
    cin.ignore(1, '\n');
    getline(cin, Name);
    cout << Name << endl;
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
