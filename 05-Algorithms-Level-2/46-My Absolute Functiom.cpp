#include <iostream>
#include <math.h>
using namespace std;

int ReadNumber(string Message)
{
	int Number = 0;

	cout << Message;
	cin >> Number;

	return Number;
}

int MyAbsoluteFunction(int Number)
{
	if (Number < 0)
		return Number * (-1);
	else
		return Number;
}

int CPlusPlusAbsoluteFunction(int Number)
{
	if (Number < 0)
		return abs(Number);
	else
		return Number;
}

int main()
{
	int Number = ReadNumber("Please Enter a Number: ");
	cout << "\n";

	cout << "My Absolute Result: " << MyAbsoluteFunction(Number);
	cout << "\nC++ Absolute Result: " << CPlusPlusAbsoluteFunction(Number);
	cout << "\n";

	return 0;
}