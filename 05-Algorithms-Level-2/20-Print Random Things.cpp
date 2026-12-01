//Small letter, Capital Letter, Special Charecter, Digit: IN ORDER
#include <iostream>
#include <cstdlib>

using namespace std;

int RandomNumber(int From, int To)
{
	int Random = rand() % (To - From + 1) + From;

	return Random;
}

enum enCharType {SmallLetter = 1, CapitalLetter = 2,
				 SpecialCharecter, Digit};

char GetRandomCharecter(enCharType CharType)
{
	switch (CharType)
	{
	case enCharType::SmallLetter:
		return char(RandomNumber(97, 122));
		break;
	case enCharType::CapitalLetter:
		return char(RandomNumber(65, 90));
		break;
	case enCharType::SpecialCharecter:
		return char(RandomNumber(33, 47));
		break;
	case enCharType::Digit:
		return char(RandomNumber(48, 57));
		break;
	default:
		return char(RandomNumber(65, 90));
	}
}

int main()
{
	srand((unsigned)time(NULL));

	cout << GetRandomCharecter(enCharType::SmallLetter) << "\n";
	cout << GetRandomCharecter(enCharType::CapitalLetter) << "\n";
	cout << GetRandomCharecter(enCharType::SpecialCharecter) << "\n";
	cout << GetRandomCharecter(enCharType::Digit) << "\n";

	return 0;
}