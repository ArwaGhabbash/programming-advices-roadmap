//COPY ARRAY IN REVERSE ORDER:
#include <iostream>
#include <cstdlib>

using namespace std;

short ReadPositiveNumber(string Message)
{
	short Number;

	do {
		cout << Message;
		cin >> Number;

	} while (Number <= 0);

	cout << "\n";

	return Number;
}

int GetRandomNumber(short From, short To)
{
	int RandomNumber = rand() % (To - From + 1) + From;

	return RandomNumber;
}

void FillArray(short arrLength, int arr1[100])
{
	for (int i = 0; i < arrLength; i++)
		arr1[i] = GetRandomNumber(1, 100);
}

void InverseArray(int arr2[100], int arr1[100], short arrLength)
{
	short Counter = 0;
	for (int i = arrLength - 1; i >= 0; i--)
	{
		arr2[Counter] = arr1[i];
		Counter++;
	}
} //(int i = 0; i < Length; i++) { arr2[i] = arr1[Length -1 -i]

void PrintArray(int arr[100], short arrLength)
{
	for (int i = 0; i < arrLength; i++)
		cout << arr[i] << " ";
}

int main()
{
	srand((unsigned)time(NULL));

	int arr1[100], arr2[100];

	int arrLength = ReadPositiveNumber("How many elements do you want in the array? ");

	FillArray(arrLength, arr1);
	cout << "Araay elements befoe shuffle: ";
	PrintArray(arr1, arrLength);

	InverseArray(arr2, arr1, arrLength);
	cout << "\nArray elements after shuffle: ";
	PrintArray(arr2, arrLength);

	return 0;
}