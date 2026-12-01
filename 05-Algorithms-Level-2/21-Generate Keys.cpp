//GENERATE KEYS:
#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

enum enCharType { SmallLetter = 1, CapitalLetter = 2, SpecialChar, Digit };

short ReadPositiveNumber(string Message)
{
	short Number = 0;

	do {
		cout << Message;
		cin >> Number;

		cout << "\n";
	} while (Number <= 0);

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
	case enCharType::CapitalLetter:
	{
		return char(GetRandomNumber(65, 90));
	}
	case enCharType::SmallLetter:
	{
		return char(GetRandomNumber(97, 122));
	}
	case enCharType::SpecialChar:
	{
		return char(GetRandomNumber(33, 47));
	}
	case enCharType::Digit:
	{
		return char(GetRandomNumber(48, 57));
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
		Key += GetRandomWord(CapitalLetter, 4);

		if (j < Length)
		{
			Key += "-";
		}
	}

	return Key;
}

void PrintKeys(short NumberOfKeys)
{
	if (NumberOfKeys == 0)
		return;

	for (int l = 1; l <= NumberOfKeys; l++)
	{
		
		cout << "Key [" << l << "]: " << GenerateKey(4) << "\n";
	}
}

int main()
{
	srand((unsigned)time(NULL));

	short NumOfKeys = ReadPositiveNumber("Please enter how many keys to generate? ");
	PrintKeys(NumOfKeys);

	return 0;
}