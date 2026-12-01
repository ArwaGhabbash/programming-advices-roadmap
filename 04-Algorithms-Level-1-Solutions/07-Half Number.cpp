//HALF NUMBER:
#include <iostream>
#include <string>
using namespace std;

int ReadNumber()
{
	int Number;
	cout << "Please enter the number: \n";
	cin >> Number;
	return Number;
}

float CalculateHalfNumber(const int Number)
{
	return 	(float)Number / 2;
}

void PrintHalfNumber(const int Number)
{
	string Result = "Half of " + to_string(Number) + " is " + to_string(CalculateHalfNumber(Number));
	cout << "\n" << Result << endl;
}

int main()
{

	PrintHalfNumber(ReadNumber());

	return 0;
}
