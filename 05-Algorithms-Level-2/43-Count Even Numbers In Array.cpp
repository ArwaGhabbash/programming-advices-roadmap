#include <iostream>
using namespace std;

enum enOddEven { Even = 0, Odd = 1 };

int ReadPositiveNumber(string Message)
{
	int Number = 0;

	do {
		cout << Message;
		cin >> Number;

		if (Number < 10 || Number > 100)
			cout << "Invalid Number!\n";

	} while (Number < 10 || Number > 100);

	return Number;
}

int GenerateRandomNumber(int From, int To)
{
	int RandNumber = rand() % (To - From + 1) + From;
	return RandNumber;
}

void FillArrayWithRandomNumbers(int Array[100], int ArrayLength)
{
	for (int i = 0; i <= ArrayLength; i++)
		Array[i] = GenerateRandomNumber(0, 100);
}

void PrintArray(int Array[100], int ArrayLength)
{
	for (int i = 0; i <= ArrayLength; i++)
		cout << Array[i] << " ";
}

enOddEven CheckOddOrEven(int Number)
{
	if (Number % 2 == 0)
		return enOddEven::Even;
	else
		return enOddEven::Odd;
}

void CountEvenNumbersInArray(int Array[100], int ArrayLength, int& Counter)
{
	for (int i = 0; i <= ArrayLength; i++)
	{
		if (int(CheckOddOrEven(Array[i])) == enOddEven::Even)
			Counter++;
	}
}

int main()
{
	srand((unsigned)time(NULL));

	int Array[100];
	int ArrayLength = ReadPositiveNumber("How Long Do You Want The Array? (From 10 to 100): ");
	cout << "\n";

	FillArrayWithRandomNumbers(Array, ArrayLength);
	cout << "Array Elements: ";
	PrintArray(Array, ArrayLength);
	cout << "\n";

	int Counter = 0;

	CountEvenNumbersInArray(Array, ArrayLength, Counter);

	cout << "Even Numbers Count Is: " << Counter << "\n";
}