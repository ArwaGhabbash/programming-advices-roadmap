//PRINT DIGITS IN A REVERSED ORDER:
#include <iostream>
#include <string>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Number;

	do {
		cout << Message;
		cin >> Number;

		if (Number < 0)
			cout << "The number must be positive!\n";
	} while (Number < 0);

	cout << "\n";

	return Number;
}


void PrintNumberDigitsInReversed()
{
	int Number = ReadPositiveNumber("Please enter the number:\n");
	int Remainder = 0;

	while (Number > 0)
	{
		Remainder = Number % 10;
		cout << Remainder << "\n";
		Number = floor(Number / 10);
	}
}

int main()
{
	PrintNumberDigitsInReversed();

	return 0;
}