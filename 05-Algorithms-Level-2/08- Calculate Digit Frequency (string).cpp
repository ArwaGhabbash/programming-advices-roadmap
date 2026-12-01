//CALCULATE DIGITS FREQUENCY:
#include <iostream>
using namespace std;

string ReadPositiveNumber(string Message)
{
	string Number;

	do {
		cout << Message;
		cin >> Number;
	} while (Number[0] == '-');

	cout << "\n";

	return Number;
}

char ReadDigit(string Message)
{
	char Digit;

	cout << Message;
	cin >> Digit;

	cout << "\n";

	return Digit;
}

short CalculateFrequency()
{
	string Number = ReadPositiveNumber("Please enter a positive number:\n");
	char Digit = ReadDigit("Please enter the digit:\n");
	short Frequency = 0;

	for (int i = 0; i <= Number.length() - 1; i++)
	{
		if (Number[i] == Digit)
			Frequency++;
	}

	return Frequency;
}

int main()
{
	cout << "Digit frequency is " << CalculateFrequency() << " Time(s)" << endl;

	return 0;
}