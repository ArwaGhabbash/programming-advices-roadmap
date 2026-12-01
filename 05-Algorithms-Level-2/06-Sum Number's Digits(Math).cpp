//SUM NUMBER'S DIGITS:
#include <iostream>
#include <string>
using namespace std;

long long ReadPositiveNumber(string Message)
{
	long long Number;

	do {
		cout << Message;
		cin >> Number;
		cout << "\n";

	} while (Number < 0);

	return Number;
}

long long SumNumDigits()
{
	long long Number = ReadPositiveNumber("Please enter a positive number:\n");
	long long Sum = 0;
	int Remainder = 0; //always one digit so int

	while (Number > 0)
	{
		Remainder = Number % 10; 
		Sum += Remainder;
		Number /= 10; 
	}

	return Sum;
}

int main()
{
	cout << "Sum of digits = " << SumNumDigits() << endl;

	return 0;
}