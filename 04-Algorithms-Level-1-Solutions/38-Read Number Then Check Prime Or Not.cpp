//READ NUMBER THEN CHECK PRIME OR NOT: 
#include <iostream>
#include <cmath>
using namespace std;

enum enNumberType { Prime = 1, NotPrime = 2};

int ReadNumber(string Message)
{
	int Number;

	do {
		cout << Message;
		cin >> Number;
		cout << "\n";
	} while (Number < 0);

	return Number;
}

enNumberType CheckIsPrime()
{
	int Number = ReadNumber("Please enter a positive number:\n");

	int HalfNum = round(Number / 2);

	if (Number < 2)
		return enNumberType::Prime;
	 
	else 
		for (int Counter = 2; i <= HalfNum; i++)
		{
			if (Number % Counter == 0)
				return enNumberType::NotPrime;
		}

	return enNumberType::Prime;
}

void PrintNumberType()
{
	switch (CheckIsPrime())
	{
	case enNumberType::Prime:
		cout << "Number is Prime!\n";
		break;
	case enNumberType::NotPrime:
		cout << "Number is Not Prime!\n";
		break;
	}

}

int main()
{
	PrintNumberType();

	return 0;
}