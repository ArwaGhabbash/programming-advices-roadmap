//FILL AN ARRAY WITH RANDOM NUMBERS FROM 1 TO 100:
#include <iostream>
#include <cstdlib>
using namespace std;

int GetRandomNumber(short From, short To)
{
	int RandomNumber = rand() % (To - From + 1) + From;

	return RandomNumber;
}

void FillArrayWithRanomNumbers(short &Length, int arr[100])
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
}

int main()
{
	srand((unsigned)time(NULL));

	int arr[100];
	short Length = 0;

	FillArrayWithRanomNumbers(Length, arr);
	PrintArray(Length, arr);

	return 0;
}