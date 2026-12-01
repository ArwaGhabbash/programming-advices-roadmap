//RESOLVE 28 PROBLEM:
#include <iostream>
using namespace std;

int ReadNumber(string Message)
{
	int Number;

	do
	{
		cout << Message;
		cin >> Number;

		if (Number < 0)
			cout << "\nWrong Input!" << endl;
	} while (Number < 0);

	return Number;
}

int GetRandomNumber(short From, short To)
{
	int RandNum = rand() % (To - From + 1) + From;

	return RandNum;
}

void FillArrayWithRandomNumbers(int arrayLength, int array[100])
{
	for (int i = 0; i < arrayLength; i++)
		array[i] = GetRandomNumber(1, 100);
}

void PrintArray(int arrayLength, int array[100])
{
	for (int i = 0; i < arrayLength; i++)
		cout << array[i] <<" ";
	cout << endl;
}

void AddArrayElements(int array[100], int &arrayLength2, int Element)
{
	arrayLength2++;
	array[arrayLength2 - 1] = Element;
}

void CopyArrayElements(int Originalarray[100], int Copiedarray[100], int arrayLength, int &arrayLength2)
{

	for (int i = 0; i < arrayLength; i++)
		AddArrayElements(Copiedarray, arrayLength2, Originalarray[i]);
}

int main()
{
	srand((unsigned)time(NULL));

	int array[100], copiedarray[100];
	int ArrayLength = ReadNumber("Please enter the array length\n");
	int ArrayLength2 = 0;
	FillArrayWithRandomNumbers(ArrayLength, array);

	cout << "\nArray 1 Elements: \n";
	PrintArray(ArrayLength, array);
	
	CopyArrayElements(array, copiedarray, ArrayLength, ArrayLength2);
	cout << "\n\nArray 2 Elements: \n";
	PrintArray(ArrayLength, copiedarray);

	return 0;
}