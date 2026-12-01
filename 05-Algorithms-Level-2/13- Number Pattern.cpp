//NUMBER PATTERN:
#include <iostream>
using namespace std;

short ReadPositiveNumber(string Message)
{
	short Number;

	do {
		cout << Message;
		cin >> Number;
	} while (Number < 0);

	cout << "\n";

	return Number;
}

void PatternNumber(short Number)
{

	for (short n = 1; n <= Number; n++)
	{
		for (short i = 1; i <= n; i++)
		{
			cout << n << " ";
		}
		cout << "\n";
	}
}

int main()
{
	PatternNumber(ReadPositiveNumber("Please enter a positive number:\n"));

	return 0;
}