//MAX OF 3 NUMBERS:
#include <iostream>
using namespace std;

struct stNumbers
{
	int Numbers[3];
};

stNumbers ReadNumbers()
{
	stNumbers Number;
	for (int i = 0; i < 3; i++)
	{
		cout << "Please enter " << char(i + 65) << " number:\n";
		cin >> Number.Numbers[i];
	}

	return Number;
}

int MaxOf3Numbers(const stNumbers& Number)
{
	if (Number.Numbers[0] > Number.Numbers[1])
		if (Number.Numbers[0] > Number.Numbers[2])
			return Number.Numbers[0];
		else
			return Number.Numbers[2];
	else
		if (Number.Numbers[1] > Number.Numbers[2])
			return Number.Numbers[1];
		else
			return Number.Numbers[2];
}

void PrintMaxNumber(const stNumbers& Number)
{
	cout << "\nThe max number is " << MaxOf3Numbers(Number) << endl;
}

int main()
{
	PrintMaxNumber(ReadNumbers());

	return 0;
}