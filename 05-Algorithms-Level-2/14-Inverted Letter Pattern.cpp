//INVERTED LETTER PATTERN:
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

void InvertLetterPattern(short Number)
{

	for (short n = Number; n > 0; n--)
	{
		for (short i = 1; i <= n; i++)
		{
			cout << char(n + 64) << " ";
		}
		cout << "\n";
	}
}

int main()
{
	InvertLetterPattern(ReadPositiveNumber("Please enter a positive number between 1 & 26:\n"));

	return 0;
}
/*
for (int i = Number + 64; i >= 65; i--)
{
	for (int j = 65; j <= i; j++)
	{

		cout << char(i);
	}
	cout << endl;
} 
*/

/*
for (int i = 65 + Number - 1; i >= 65; i--)
{
	for (int j = 1; j <= Number - ((65 + Number - 1) - i); j++)
	{
		cout << char(i);  
	}
	cout << "\n";
}
*/