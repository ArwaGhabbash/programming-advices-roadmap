//FUNCTIONS AND PROCEDURES
#include <iostream>
#include <string>
using namespace std;

// Helper for Exercise 1: Function that returns a string value
string myfunction1()
{
    return "Blah Blah Blahh";
}

// Exercise 1: Call a Function That Returns a Value
void Exercise1()
{
    cout << myfunction1() << endl;
}

// Helper for Exercise 2: Procedure (void) that prints without returning a value
void myfunction2()
{
    cout << "this is procedure because it doesn't retuen value" << endl;
}

// Exercise 2: Call a Procedure (void Function)
void Exercise2()
{
    myfunction2();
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
