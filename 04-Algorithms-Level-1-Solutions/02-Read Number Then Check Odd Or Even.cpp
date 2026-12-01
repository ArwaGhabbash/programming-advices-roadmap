//READ NUMBER THEN CHECK ODD OR EVEN:
#include <iostream>
using namespace std;

enum enNumberType { Odd = 1, Even = 2 };

int ReadNumber() 
{
	int Number;
	cout << "Please enter the number you wanna check if it's even or odd: " << endl;
	cin >> Number;
	return Number; 
}

enNumberType CheckOddOrEven (int Number) 
{
	short Result = Number % 2;

	if (Result == 0) 
	{
		return enNumberType::Even; 
	}
	else 
	{
		return enNumberType::Odd; 
	}
}

void PrintNumberType(enNumberType NumberType)
{
	if (NumberType == enNumberType::Even)
	{
		cout << "The number is even" << endl;
	}
	else
	{
		cout << "The number is odd" << endl;
	}
}

int main()
{

	PrintNumberType(CheckOddOrEven(ReadNumber()));

	return 0;
}
