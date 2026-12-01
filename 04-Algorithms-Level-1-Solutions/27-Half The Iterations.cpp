//HALF THE ITERATIONS: 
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

int CheckOddNumber(int Number)
{
	if (Number % 2 == 0)
		return Number - 1; 
	else
		return Number;
}

void PrintOddFrom1ToNumber_UsingForLoop(int Number)
{

	for (int i = 1; i <= Number; i += 2)
	{
		cout << i << "\n";
	}
}
int main()
{

	PrintOddFrom1ToNumber_UsingForLoop(CheckOddNumber(ReadNumber()));

	return 0;
}