//LETTER PATTERN:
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

void LetterPattern(short Number)
{

	for (short n = 64; n <= Number + 64; n++)
	{
		for (short i = 1; i <= n - 64; i++)
		{
			cout << char(n) << " ";
		}
		cout << "\n";
	}
}

int main()
{
	LetterPattern(ReadPositiveNumber("Please enter a positive number between 1 & 26:\n"));

	return 0;
}