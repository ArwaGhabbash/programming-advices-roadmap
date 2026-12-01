//IS PALONDROM ARRAY:
#include <iostream>
using namespace std;

short ReadNumber(string Message, short From, short To)
{
	short Number;

	do {
		cout << Message;
		cin >> Number;

		if (Number < From || Number > To)
			cout << "\nInvalid Number!\n";

	} while (Number < From || Number > To);

	cout << endl;
	return Number;
}

void FillArray(short Array[100], short ArrayLength)
{
	for (int i = 0; i < ArrayLength; i++)
		Array[i] = ReadNumber("Enter a number between 0 & 100\n", 0, 100);
}

bool CheckPalindromArray(short OriginalArray[100], short ArrayLength)
{
	for (int i = 0; i < ArrayLength / 2; i++)
	{
		if (OriginalArray[i] != OriginalArray[ArrayLength - i - 1])
			return false;
	}

	return true;
}

void PrintArray(short Array[100], short ArrayLength)
{
	for (int i = 0; i < ArrayLength; i++)
		cout << Array[i] << " ";

	cout << endl;
}

void PrintIsPalindromResult(short OriginalArray[100], short ArrayLength)
{
	if (CheckPalindromArray(OriginalArray, ArrayLength))
		cout << "Yes Array Is Palindrom\n";
	else
		cout << "No Array Is Not Palindrom\n";
}
 
int main()
{
	short Array[100];
	short ArrayLength = ReadNumber("Enter The Array Length You want between 5 To 100\n", 5, 100);

	FillArray(Array, ArrayLength);

	cout << "Array Elements: \n";
	PrintArray(Array, ArrayLength);
	
	cout << "\nIs The Array Palindrom? \n";
	PrintIsPalindromResult(Array, ArrayLength);

	return 0;
}