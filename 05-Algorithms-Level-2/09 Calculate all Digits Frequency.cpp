//CALCULATE ALL DIGITS FREQUENCY:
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

short CalculateFrequency(short Digit, long long Number)
{
	short Reminder = 0, Frequency = 0;

	while (Number > 0)
	{
		Reminder = Number % 10;
		Number /= 10;

		if (Reminder == Digit)
		{
			Frequency++;
		}
	}

	return Frequency;
}

void PrintAllDigitsFrequency(long long Number)
{
	for (int i = 0; i < 10; i++)
	{
		short Frequency = 0;
		Frequency = CalculateFrequency(i, Number);

		if (CalculateFrequency(i , Number) > 0)
			cout << "Digit " << i << " Frequency is " << CalculateFrequency(i, Number) << "\n";
	}
}

int main()
{
	long long Number = ReadPositiveNumber("Please enter a positive number:\n");

	PrintAllDigitsFrequency(Number);
	cout << endl;

	return 0;
}