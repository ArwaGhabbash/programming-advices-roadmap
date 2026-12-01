//SHUFFLE ARRAY:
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

void FillArrayFrom1ToNumber(short arrLength, int arr1[100])
{
	for (int i = 0; i < arrLength; i++)
		arr1[i] = i + 1;
}

int GetRandomNumber(short From, short To)
{
	int RandomNumber = rand() % (To - From + 1) + From;

	return RandomNumber;
}

void Swap(int &A, int &B)
{
	int Temp = A;
	A = B;
	B = Temp;
}

void ShuffleArray(int arr1[100], short arrLength)
{
	for (int i = 0; i < arrLength; i++)
		Swap(arr1[GetRandomNumber(0, arrLength - 1)], arr1[GetRandomNumber(0, arrLength - 1)]);
}

void PrintArray(int arr[100], short arrLength)
{
	for (int i = 0; i < arrLength; i++)
		cout << arr[i] << " ";
}

int main()
{
	srand((unsigned)time(NULL));

	int arr1[100];

	int arrLength = ReadPositiveNumber("How many elements do you want in the array? ");

	FillArrayFrom1ToNumber(arrLength, arr1);
	cout << "Array elements before shuffle:";
	PrintArray(arr1, arrLength);
	
	ShuffleArray(arr1, arrLength);
	cout << "\nArray elements after shuffle: ";
	PrintArray(arr1, arrLength);

	return 0;
}