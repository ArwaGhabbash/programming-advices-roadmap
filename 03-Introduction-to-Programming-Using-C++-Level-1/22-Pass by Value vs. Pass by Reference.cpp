//Pass by Value vs. Pass by Reference
#include <iostream>
using namespace std;

void proswapref(int& num1, int& num2) //by ref
{
    int temp;
    temp = num1;
    num1 = num2;
    num2 = temp;
}

void proswapval(int num1, int num2) //by val
{
    int temp;
    temp = num1;
    num1 = num2;
    num2 = temp;
}

// Exercise 1 (#14): Compare Swapping Two Numbers By Value vs By Reference
void Exercise1()
{
    int num1, num2;
    cout << "Please enter number 1: " << endl;
    cin >> num1; 
    cout << "Please enter number 2: " << endl;
    cin >> num2; 
    cout << "\n";

    cout << "Before swapping: number 1 = " << num1 << " ,number 2 = " << num2 << endl; 
    proswapval(num1, num2);
    cout << "After swapping by val: number 1 = " << num1 << " ,number 2 = " << num2 << endl; 
    proswapref(num1, num2);
    cout << "After swapping by ref: number 1 = " << num1 << " ,number 2 = " << num2 << endl; 
    cout << "\n";

    cout << num1 << endl;
    cout << &num1 << endl;
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
