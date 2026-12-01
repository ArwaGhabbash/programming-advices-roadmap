//REVERSE NUMBER:
#include <iostream>
using namespace std;

string ReasdPositiveNumber(string Message)
{
	string Number;

	do {
		cout << Message;
		cin >> Number;

		cout << "\n";
	} while (Number[0] == '-');

	return Number;
}

long long ReverseNumber()
{
	string Number = ReasdPositiveNumber("Please enter a positive number\n"); 
	long long Number2 = 0;

	for (int i = Number.length() - 1; i >= 0; i--)
	{
		Number2 = Number2 * 10 + (Number[i] - '0');
	}

	return Number2;
}

int main()
{
	cout << "Reverse number = " << ReverseNumber() << endl;

	return 0;
}