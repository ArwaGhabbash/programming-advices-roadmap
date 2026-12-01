//IS PERFECT NUMBER:
#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Number; 

	do {
		cout << Message;
		cin >> Number;

		if (Number < 0)
			cout << "The number must be positive!\n";
	} while (Number < 0);

	cout << "\n";

	return Number;
}

bool IsPerfectNumber(int Number)
{
	int Sum = 0;

	for (int i = 1; i < Number; i++)
	{
		if (Number % i == 0)
			Sum += i;
	}
	return (Number == Sum);
}

void PrintNeitherPerfectOrNot()
{
	int Number = ReadPositiveNumber("Please enter the number:\n");

	if (IsPerfectNumber(Number))
		cout << Number << " is a perfect number" << endl;
	else
		cout << Number << " is not a perfect number" << endl;
}

int main()
{
	PrintNeitherPerfectOrNot();

	return 0;
}