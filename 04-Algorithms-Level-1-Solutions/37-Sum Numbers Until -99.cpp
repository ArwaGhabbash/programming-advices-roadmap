//SUM NUMBERS UNTIL -99: 
#include <iostream>
#include <string>
using namespace std;

int ReadNumber(string Message)
{
	int Number = 0;
	cout << Message;
	cin >> Number;

	return Number;
}

int SumUntil_minus99()
{
	int Sum = 0;
	int Counter = 1;
	int Number = 0;

	do {
		Number = ReadNumber("Please enter Number " + to_string(Counter) + "\n");

		if (Number == -99)
			break;
		Sum += Number;
		Counter++;
	} while (Number != -99);

	return Sum;
}

int main()
{

	cout << "\nSum = " << SumUntil_minus99();

	return 0;
}