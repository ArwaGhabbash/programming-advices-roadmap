//CHECK NUMBER IN ARRAY:
#include <iostream>
#include <cstdlib>
using namespace std;

short ReadPositiveNumber(string Message)
{
	short Number = 0;

	do {
		cout << Message;
		cin >> Number;

		cout << "\n";
	} while (Number < 0);

	return Number;
}

int GetRandomNumber(int From, int To)
{
	return rand() % (To - From + 1) + From;
}

void FillArray(int arr[100], short arrLength)
{
	for (int i = 0; i < arrLength; i++)
		arr[i] = GetRandomNumber(1, 100);
}

void PrintArray(short arrLength, int arr[100])
{
	cout << "Array Elements: ";

	for (int i = 0; i < arrLength; i++)
	{
		cout << arr[i] << " ";
	}
	cout << "\n";
}

int FindNumberPositionInArray(int arr[100], short arrLength, short Number)
{
	for (int i = 0; i < arrLength; i++)
	{
		if (arr[i] == Number)
			return i;
	}

	return -1;
}

bool IsNumberInArray(int arr[100], short arrLength, short Number)
{
	return FindNumberPositionInArray(arr, arrLength, Number) != -1;
}

void PrintResults(int arr[100], short arrLength, short Number)
{
	int ResultOfSearching = FindNumberPositionInArray(arr, arrLength, Number);
	bool IsNumber = IsNumberInArray(arr, arrLength, Number);

	if (!IsNumber) 
	{
		cout << "The number that you are looking for is: " << Number << "\n";
		cout << "The number is not found :(\n";
	}
	else
	{
		cout << "The number that you are looking for is: " << Number << "\n";
		cout << "The number was found at position: " << ResultOfSearching << "\n";
		cout << "The number's order: " << ResultOfSearching + 1 << "\n";
	}
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100];
	short arrLength = 0, Num = 0;
	arrLength = ReadPositiveNumber("How many elements do you want? ");

	FillArray(arr, arrLength);
	PrintArray(arrLength, arr);

	Num = ReadPositiveNumber("Please entre a number to search for: ");

	PrintResults(arr, arrLength, Num);

	return 0;
}