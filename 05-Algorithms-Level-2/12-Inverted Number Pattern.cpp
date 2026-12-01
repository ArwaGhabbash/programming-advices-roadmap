//INVERTED NUMBER PATTERN:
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

void InvertedNumber(short Number) 
{ 

	for (short n = Number; n > 0; n--) 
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
	InvertedNumber(ReadPositiveNumber("Please enter a positive number:\n"));

	return 0;
}