//PRINT THE SUM OF ODD NUMBERS FROM 1 TO READED NUMBER: 
#include <iostream>
using namespace std;

enum enOddEven { Odd, Even };

int ReadNumber()
{
	int Number;
	cout << "Please enter the number:\n";
	cin >> Number;
	cout << "\n";

	return Number;
}

enOddEven CheckOddEvenNumber(int Number)
{
	if (Number % 2 == 0)
		return enOddEven::Even;
	else
		return enOddEven::Odd;
}

int SumOddNumber(int Number)
{
	int Sum = 0;
	for (int i = 1; i <= Number; i++)
	{
		if (CheckOddEvenNumber(i) == enOddEven::Odd)
			continue;
		else
			Sum += i;
	}
	return Sum;
}

void PrintSum(int Number)
{
	cout << SumOddNumber(Number) << endl;
}

int main()
{

	PrintSum(ReadNumber());

	return 0;
}