//COPY DISTINC NUMBERS TO ARRAY:
#include <iostream>
using namespace std;

void FillArrayHardCode(int Array[10])
{
	Array[0] = 10;
	Array[1] = 10;
	Array[2] = 10;
	Array[3] = 50;
	Array[4] = 50;
	Array[5] = 70;
	Array[6] = 70;
	Array[7] = 70;
	Array[8] = 70;
	Array[9] = 90;
}

void AddElementsToArray(int Array[10], int &ArrayLength, int Element)
{
	ArrayLength++;
	Array[ArrayLength - 1] = Element;
}

short FindNumberPositionInArray(int Number, int Array[10], int ArrayLength)
{
	for (int i = 0; i < ArrayLength; i++)
	{
		if (Number == Array[i])
			return i;
	}

	return -1;
}

bool CheckReapetedNumbersInArray(int Number, int arr[100], int arrLength)
{
	return FindNumberPositionInArray(Number, arr, arrLength) != -1;
}

void CopyDistinctElementsFromArray(int Array[10], int DistinctArray[10], int ArrayLength, int &CopiedArrayLength)
{
	for (int i = 0; i < ArrayLength; i++)
	{
		if (!CheckReapetedNumbersInArray(Array[i], DistinctArray, CopiedArrayLength))
			AddElementsToArray(DistinctArray, CopiedArrayLength, Array[i]);
	}
}

void PrintArray(int Array[10], int ArrayLength)
{
	for (int i = 0; i < ArrayLength; i++)
		cout << Array[i] << " ";

	cout << endl;
}

int main()
{
	int Array[10], DistinctArray[10];
	int CopiedArrayLength = 0;

	FillArrayHardCode(Array);
	CopyDistinctElementsFromArray(Array, DistinctArray, 10, CopiedArrayLength);

	cout << "Original Array Elements: \n";
	PrintArray(Array, 10);
	cout << "Distinct Array Elements: \n";
	PrintArray(DistinctArray, CopiedArrayLength);

	return 0;
}