//MIN NUMBER OF A RANDOM ARRAY:
#include <iostream>
#include <cstdlib>
using namespace std;

int GetRandomNumber(short From, short To)
{
	int RandomNumber = rand() % (To - From + 1) + From;

	return RandomNumber;
}

void FillArrayWithRandomNumbres(short& Length, int arr[100])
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

int MinNumberOfRandomdArray(int arr[100], short Length)
{
	int Max = arr[0];

	for (int m = 1; m < Length; m++)
	{
		if (arr[m] < Max)
			Max = arr[m];
	}

	return Max;
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100];
	short Length = 0;

	FillArrayWithRandomNumbres(Length, arr);
	PrintArray(Length, arr);
	cout << "Min number is: " << MinNumberOfRandomdArray(arr, Length) << "\n";

	return 0;
}