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

	for (int i = 0; i <= Number.length() - 1; i++)
	{
		Sum += Number[i] - '0'; //Num[1] = 49 ASCII value for the char
	}
	//Characters '0' to '9' are consecutive in ASCII >> '3' - '0' ? 51 - 48 = 3

	return Sum;
}

int main()
{
	cout << "Sum of digits = " << SumNumberDigits() << endl;

	return 0;
} //Better in string because no limit to the user input