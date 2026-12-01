//PRINT THE FACTORIAL OF NUMBER: 
#include <iostream>
using namespace std;

int ReadPostiveNumber(string Message)
{
	int Number;

	do
	{
		cout << Message;
		cin >> Number;
		if (Number < 0)
			cout << "Factorial must be positive!\n";
	} while (Number < 0);

	return Number;
}

int  CalculateNumberFactorial(int Number)
{
	int Factorial = 1;
	for (int i = 1; i <= Number; i++)
	{
		Factorial *= i;
	}
	return Factorial;
}

void PrintFactorial(int Number)
{
	cout << "The factorial of " << Number << " is = " << CalculateNumberFactorial(Number);
}

int main()
{

	PrintFactorial(ReadPostiveNumber("Please enter a positive number:\n"));

	return 0;
}