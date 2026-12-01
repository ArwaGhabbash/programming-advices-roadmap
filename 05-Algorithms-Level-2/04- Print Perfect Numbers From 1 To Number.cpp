//PRINT PERFECT NUMBERS FROM 1 TO 10:
#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Number = 0;

	do {
		cout << Message << "\n";
		cin >> Number;

		if (Number < 0)
			cout << "The number must be positive!\n";
	
	} while (Number < 0);

	cout << "\n";

	return Number;
}

bool IsPerfectNumber(int Number)
{
	int Sum = 0;

	for (int i = 1; i < Number; i++)
	{
		if (Number % i == 0)
			Sum += i;
	}

	return Number == Sum;
}

void PrintPerfectNumbersFrom1To10()
{
	int Number = ReadPositiveNumber("Please enter the number:\n");

	cout << "Perfect numbers from 1 to " << Number << " :\n";

	for (int NumsberFromTo10 = 1; NumsberFromTo10 <= Number; NumsberFromTo10++)
	{
		if (IsPerfectNumber(NumsberFromTo10))
		cout << NumsberFromTo10 << "\n";
	}
}

int main()
{
	PrintPerfectNumbersFrom1To10();

	return 0;
}