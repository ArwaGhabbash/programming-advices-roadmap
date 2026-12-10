//SWITCH CASE STATEMENT
#include <iostream>
using namespace std;

// Helper for Exercise 1 (#36): Read three numbers and the operation type
void proread(float Num[], char& OperationType)
{
    cout << "Please enter the first number: \n";
    cin >> Num[0];
    cout << "Please enter the second number: \n";
    cin >> Num[1];
    cout << "Please enter the third number: \n";
    cin >> Num[2];
    cout << "Please enter the operation type: \n";
    cin >> OperationType;
}

// Exercise 1 (#36): Perform Basic Arithmetic Calculator Using Switch Statement
void Exercise1()
{
    float Num[3];
    char OperationType;
    proread(Num, OperationType);

    switch (OperationType) {
    case '+':
        cout << Num[0] + Num[1] + Num[2] << endl;
        break;
    case '-':
        cout << Num[0] - Num[1] - Num[2] << endl;
        break;
    case '*':
        cout << Num[0] * Num[1] * Num[2] << endl;
        break;
    case '/':
        cout << Num[0] / Num[1] / Num[2] << endl;
        break;
    default:
        cout << "Wrong operation" << endl;
    }
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
