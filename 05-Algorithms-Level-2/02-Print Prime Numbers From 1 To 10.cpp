//PRINT PRIME NUMBERS FROM 1 TO 10:
#include <iostream>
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

bool CheckPrimeNumber(int Number)
{
	int HalfNumber = round(Number / 2);

	for (int i = 2; i <= HalfNumber; i++)
	{
		Number % i;

		if (Number % i == 0)
			return false;
	}

	return true;
}

void PrintPrimeNumbers()
{
	int Number = ReadPositiveNumber("Please enter a positive number:\n");

	cout << "Prime numbers from 1 to " << Number << " :\n";

	for (int PrimNumsfrom1ToNum = 2; PrimNumsfrom1ToNum <= Number; PrimNumsfrom1ToNum++)
	{
		if (CheckPrimeNumber(PrimNumsfrom1ToNum))
		cout << PrimNumsfrom1ToNum <<"\n";
	}
}

int main()
{
	PrintPrimeNumbers();

	return 0;
}