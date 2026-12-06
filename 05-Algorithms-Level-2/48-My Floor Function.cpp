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

int MyFloorFunction(double Number)
{
	if (abs(GetFractionPart(Number)) > 0)
	{
		if (Number > 0)
			return int(Number);      
		else
			return int(Number) - 1;  
	}
	else
		return int(Number);          
}

int CPlusPlusFloorFunction(double Number)
{
	return floor(Number);
}

int main()
{
	double Number = ReadNumber("Please Enter a Number: ");
	cout << "\n";

	cout << "My Floor Result: " << MyFloorFunction(Number);
	cout << "\nC++ FLoor Result: " << CPlusPlusFloorFunction(Number);
	cout << "\n";

	return 0;
}
