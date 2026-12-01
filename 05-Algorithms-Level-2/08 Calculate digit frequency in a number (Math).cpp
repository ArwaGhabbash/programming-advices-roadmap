//CALCULATE DIGIT FREQUENCY IN A NUMBER:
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

short ReadDigit(string Message)
{
	short Digit;

	do {
		cout << Message;
		cin >> Digit;
	} while (Digit > 10 || Digit < 0);

	cout << "\n";

	return Digit;
}

short CalculateFrequency()
{
	long long Number = ReadPositiveNumber("Please enter a positive number:\n");
	short Digit = ReadDigit("Please enter the digit:\n");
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

int main()
{
	cout << "Digit frequency is " << CalculateFrequency() << " Time(s)" << endl;

	return 0;
}