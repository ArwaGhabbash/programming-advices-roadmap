//FILL ARRAY WITH KEYS:	
#include <iostream>
#include <cstdlib>
using namespace std;

enum enCharType { SmallLetter = 1, CaptalLetter = 2, SpecialChar, Digit };

short ReadPositiveNumber(string Message)
{
	short Number = 0;

	do {
		cout << Message;
		cin >> Number;

		cout << "\n";
	} while (Number < 0);

	return Number;
}

int GetRandomNumber(int From, int To)
{
	return rand() % (To - From + 1) + From;
}

char GetRandomchar(enCharType CharType)
{
	switch (CharType)
	{
	case enCharType::CaptalLetter:
	{
		return char(GetRandomNumber(65, 90));
		break;
	}
	case enCharType::SmallLetter:
	{
		return char(GetRandomNumber(97, 122));
		break;
	}
	case enCharType::SpecialChar:
	{
		return char(GetRandomNumber(33, 47));
		break;
	}
	case enCharType::Digit:
	{
		return char(GetRandomNumber(48, 57));
		break;
	}
	default:
		return char(GetRandomNumber(65, 90));
	}
}

string GetRandomWord(enCharType CharType, short Length)
{
	string RandomWord = "";

	for (int i = 1; i <= Length; i++)
	{
		RandomWord += GetRandomchar(CharType);
	}

	return RandomWord;
}

string GenerateKey(short Length)
{
	string Key = "";

	for (int j = 1; j <= Length; j++)
	{
		Key += GetRandomWord(CaptalLetter, 4);

		if (j < Length)
		{
			Key += "-";
		}
	}

	return Key;
}

void FillArray(string arr[100], short arrNumber)
{
	for (int i = 0; i < arrNumber; i++)
		arr[i] = GenerateKey(4);
}

void PrintArray(short arrNumber, string arr[100])
{
	for (int i = 0; i < arrNumber; i++)
	{
		cout << "Array [" << i << "] :";
		cout << arr[i] << "\n";
	}
}

int main()
{
	srand((unsigned)time(NULL));

	string arr[100];
	short arrNumber = 0;
	arrNumber = ReadPositiveNumber("How many arrays do you want? ");

	FillArray(arr, arrNumber);
	PrintArray(arrNumber, arr);

	return 0;
}