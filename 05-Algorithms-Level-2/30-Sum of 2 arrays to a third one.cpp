//SUM OF TWO ARRAYS TO A THIRD ONE:
#include <iostream>
#include <cstdlib>
using namespace std;

int GetRandomNumber(short From, short To)
{
	int RandomNumber = rand() % (To - From + 1) + From;

	return RandomNumber;
}

short ReadPositiveNumber(string Message)
{
	short Number;

	cout << Message;
	cin >> Number;

	return Number;
}

void FillArrayWithRandomNumbers(short arrLength, int arr[100])
{
	
	for (int i = 0; i < arrLength; i++)
		arr[i] = GetRandomNumber(1, 100);
}

void PrintArray(short arrLength, int arr[100], short NumberOfArray)
{
	for (int j = 0; j < arrLength; j++)
	{
		cout << arr[j] << " ";
	}

	cout << "\n";
}

void SumOf2Arrays(int arr1[100], int arr2[100], int arr3[100],short Length)
{
	for (int i = 0; i < Length; i++)
	{
		arr3[i] = arr1[i] + arr2[i];
	}
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100], arr2[100];
	short arrLength = ReadPositiveNumber("How many elements do you want? ");

	FillArrayWithRandomNumbers(arrLength, arr);
	FillArrayWithRandomNumbers(arrLength, arr2);

	PrintArray(arrLength, arr, 1);
	PrintArray(arrLength, arr2, 2);

	int arr3[100];

	SumOf2Arrays(arr, arr2, arr3, arrLength);
	PrintArray(arrLength, arr3, 3);

	return 0;
}