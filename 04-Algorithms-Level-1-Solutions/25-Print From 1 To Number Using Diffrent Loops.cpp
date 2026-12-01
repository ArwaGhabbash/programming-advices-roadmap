//PRINT FROM 1 TO THE READED NUMBER USING DIFFRENT LOOPS: 
#include <iostream>
using namespace std;

int ReadNumber()
{
	int Number;
	cout << "Please enter the number:\n";
	cin >> Number;
	cout << "\n";

	return Number;
}

void PrintFrom1ToNumber_UsingForLoop(int Number)
{
	for (int i = Number; i >= 1; i--)
	{
		cout << i << "\n";
	}
}

void PrintFrom1ToNumber_UsingWhileLoop(int Number)
{
	int Counter = Number;
	while (Counter >= 1)
	{
		cout << Counter << "\n";
		Counter -= 1;
	}
}

void PrintFrom1ToNumber_UsingDoWhileLoop(int Number)
{
	int Counter = Number;
	do
	{
		cout << Counter << "\n";
		Counter -= 1;
	} while (Counter >= Number);
}

int main()
{
	int Number = ReadNumber();

	PrintFrom1ToNumber_UsingForLoop(Number); //Better
	cout << endl;

	PrintFrom1ToNumber_UsingWhileLoop(Number);
	cout << endl;

	PrintFrom1ToNumber_UsingDoWhileLoop(Number);

	return 0;
}