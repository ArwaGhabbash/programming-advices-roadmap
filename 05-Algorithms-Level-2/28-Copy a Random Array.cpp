//COPY RANDOM ARRAY:
#include <iostream>
#include <cstdlib>
using namespace std;

int GetRandomNumber(short From, short To)
{
	int RandonNumber = rand() % (To - From + 1) + From;

	return RandonNumber;
}

void FillArrayWithRandomNumbers(short& Length, int arr[100])
{
	cout << "How many elements do you want? ";
	cin >> Length;

	for (int i = 0; i < Length; i++)
		arr[i] = GetRandomNumber(1, 100);
}

void PrintArray(short Length, int arr[100], short NumOfArr)
{
	cout << "Array " << NumOfArr << " Elements: ";

	for (int j = 0; j < Length; j++)
	{
		cout << arr[j] << " ";
	}

	cout << "\n";
}

void CopyArray(int arr2[100], int arr[100], short Length)
{
	for (int i = 0; i < Length; i++)
	{
		arr2[i] = arr[i];
	}
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100], arr2[100];
	short Length = 0;

	FillArrayWithRandomNumbers(Length, arr);
	PrintArray(Length, arr, 1);
	CopyArray(arr2, arr, Length);
	PrintArray(Length, arr2, 2);

	return 0;
}