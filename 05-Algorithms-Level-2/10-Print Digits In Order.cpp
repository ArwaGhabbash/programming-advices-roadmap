//PRINT DIGITS IN ORDER:
#include <iostream>
using namespace std;

long long ReadPositiveNumber(string Message)
{
	long long Number;

	do {
		cout << Message;
		cin >> Number;
	} while (Number < 0);

	cout << "\n";

	return Number;
}

long long PrintDigitsInReverseOrder(long long Number)
{
	short Reminder = 0;
	long long Number2 = 0;

	while (Number > 0)
	{
		Reminder = Number % 10;
		Number /= 10;

		Number2 = Number2 * 10 + Reminder;
	} 

	return Number2;
}

void PrintDigitsInOrder(long long Number)
{
	short Reminder = 0;

	while (Number > 0)
	{
		Reminder = Number % 10;
		Number /= 10;

		cout << Reminder << "\n";
	}
}
int main()
{
	PrintDigitsInOrder(PrintDigitsInReverseOrder(ReadPositiveNumber("Please enter a positive number:\n")));

	return 0;
} 