#include <iostream>
#include <cmath>
using namespace std;

double ReadNumber(string Message)
{
	double Number = 0.0;

	cout << Message;
	cin >> Number;

	return Number;
}

double GetFractionPart(double Number)
{
	return Number - int(Number);
}

int MyRoundFunction(double Number)
{
	int IntPart = int(Number);
	double FractionPart = GetFractionPart(Number);

	if (abs(FractionPart) >= .5)
	{
		if (FractionPart > 0)
			return ++IntPart;
		else
			return --IntPart;
	}
	else
		return IntPart;
}

int CPlusPlusRoundFunction(double Number)
{
	return round(Number);
}

int main()
{
	double Number = ReadNumber("Please Enter a Number: ");
	cout << "\n";

	cout << "My Round Result: " << MyRoundFunction(Number);
	cout << "\nC++ Round Result: " << CPlusPlusRoundFunction(Number);
	cout << "\n";

	return 0;
}