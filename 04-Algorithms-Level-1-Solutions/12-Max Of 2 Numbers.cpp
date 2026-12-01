//MAX OF 2 NUMBERS:
#include <iostream>
using namespace std;

struct stNumbers
{
	int Number1, Number2;
};

stNumbers ReadNumbers()
{
	stNumbers Number;
	cout << "Please enter the first number:\n";
	cin >> Number.Number1;
	cout << "Please enter the second number:\n";
	cin >> Number.Number2;

	return Number;
}

int ValidNumbers(const stNumbers& Number)
{
	if (Number.Number1 == Number.Number2)
	{
		cout << "Both numbers are equal!" << endl;
		return 0; 
	}
	return 1; 
}

int MaxOf2Numbers(const stNumbers& Number)
{
	if (Number.Number1 > Number.Number2)
		return Number.Number1;
	else
		return Number.Number2;
}

void PrintMaxNumber(const stNumbers& Number)
{
	cout << "The max number is : " << MaxOf2Numbers(Number) << endl;
}

int main()
{
	stNumbers Numbers = ReadNumbers();
	if (ValidNumbers(Numbers) == 1)
		PrintMaxNumber(Numbers);

	return 0;
}