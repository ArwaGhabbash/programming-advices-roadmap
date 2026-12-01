//SUM OF A RANDOM ARRAY:
#include <iostream>
#include <cstdlib>
using namespace std;

int GetRandomNumber(short From, short To)
{
	int RandomNumber = rand() % (To - From + 1) + From;

	return RandomNumber;
}

void FillArrayWithRandomNumbers(short& Length, int arr[100])
{
	cout << "How many elements do you want? ";
	cin >> Length;

	for (int i = 0; i < Length; i++)
		arr[i] = GetRandomNumber(1, 100);
}

void PrintArray(short Length, int arr[100])
{
	cout << "Array Elements: ";

	for (int j = 0; j < Length; j++)
	{
		cout << arr[j] << " ";
	}

	cout << "\n";
}

long long SumOfRandomArray(int arr[100], short Length)
{
	long long Sum = 0;

	for (int m = 0; m < Length; m++)
	{
		Sum += arr[m];
	}

	return Sum;
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100];
	short Length = 0;

	FillArrayWithRandomNumbers(Length, arr);
	PrintArray(Length, arr);
	cout << "Sum of all numbers is: " << SumOfRandomArray(arr, Length) << "\n";

	return 0;
}