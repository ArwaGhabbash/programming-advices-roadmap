//SUM NUMBER'S DIGITS:
#include <iostream>
#include <string>
using namespace std;

string ReadPositiveNumber(string Message)
{
	string Number;

	do {
		cout << Message;
		cin >> Number;
		cout << "\n";

	} while (Number[0] == '-');

	return Number;
}

long long SumNumberDigits()
{
	string Number = ReadPositiveNumber("Please enter a positive number:\n");
	long long Sum = 0;

	for (int i = Number.length(); i >= 0; i--)
	{
		Sum += Number[i];
	}

	return Sum;
}

int main()
{
	cout << "Sum of digits = " << SumNumberDigits() << endl;

	return 0;
}