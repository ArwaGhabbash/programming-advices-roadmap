//REVERSE NUMBER:
#include <iostream>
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

long long ReverseNumber()
{
	long long Number = ReadPositiveNumber("Please enter a positive number\n");
	long long Number2 = 0;
	int Remainder = 0;

	while (Number > 0)
	{
		Remainder = Number % 10;
		Number /= 10;
		Number2 = Number2 * 10 + Remainder;
	}

	return Number2;
}

int main()
{
	cout << "Reverse is = " << ReverseNumber() << endl;

	return 0;
}
