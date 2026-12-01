//COPY ONLY PRIME NUMBERS OF A RANDOM ARRAY:
#include <iostream>
#include <cstdlib>
using namespace std;

enum enPrimeNotPrime { Prime = 1, NotPrime = 2 };

enPrimeNotPrime CheckPrime(int Number)
{
	int HalfNumber = Number / 2;

	for (int Counter = 2; Counter <= HalfNumber; Counter++)
	{
		if (Number % Counter == 0)
			return enPrimeNotPrime::NotPrime;
	}

	return enPrimeNotPrime::Prime;
}

int GetRandNumber(short From, short To)
{
	int RandomNumber = rand() % (To - From + 1) + From;

	return RandomNumber;
}

void FillArrayWithRandomNumbers(short& arr1Length, int arr[100])
{
	cout << "How many elements do you want? ";
	cin >> arr1Length;

	for (int i = 0; i < arr1Length; i++)
		arr[i] = GetRandNumber(1, 100);
}

void PrintArray(short arrLength, int arr[100], short NumberOfArrays)
{
	cout << "Array " << NumberOfArrays << " Elements: ";

	for (int j = 0; j < arrLength; j++)
	{
		cout << arr[j] << " ";
	}

	cout << "\n";
}

void CopyPrimeNumbrsOfArray(int arr2[100], int arr[100], short arr1Length, short& arr2Length)
{
	short Counter = 0;

	for (int i = 0; i < arr1Length; i++)
	{
		if (CheckPrime(arr[i]) == enPrimeNotPrime::Prime)
		{
			arr2[Counter] = arr[i];
			Counter++;
		}
	}

	arr2Length = --Counter;
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100];
	short arr1Length = 0;

	FillArrayWithRandomNumbers(arr1Length, arr);
	PrintArray(arr1Length, arr, 1);

	int arr2[100];
	short arr2Length = 0;

	CopyPrimeNumbrsOfArray(arr2, arr, arr1Length, arr2Length);
	PrintArray(arr2Length, arr2, 2);

	return 0;
}