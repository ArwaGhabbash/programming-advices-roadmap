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

double MySqrtFunction(double Number)
{
	return pow(Number, 0.5);
}

/* compute squares up to 10,000, but it will fail for non perfect squares
int MySqrtFunction(double Number)
{
	int Sqrt = 0;

	for (int i = 0; i <= 100; i++)
	{
		if (i * i == Number)
		{
			Sqrt = i;
			break;
		}
	}

	return Sqrt;
}
*/

double CPlusPlusSqrtFunction(double Number)
{
	return sqrt(Number);
}

int main()
{
	double Number = ReadNumber("Please Enter a Number: ");
	cout << "\n";

	cout << "My Sqrt Result: " << MySqrtFunction(Number);
	cout << "\nC++ Sqrt Result: " << CPlusPlusSqrtFunction(Number);
	cout << "\n";

	return 0;
}