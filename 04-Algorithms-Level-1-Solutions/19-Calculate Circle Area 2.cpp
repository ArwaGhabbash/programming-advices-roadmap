//CALCULATE CTRCLE AREA #2: 
#include <iostream>
using namespace std;

double ReadDiameter()
{
	double Diameter;
	cout << "Please enter the diameter length: \n";
	cin >> Diameter;

	return Diameter;
}

double CalculateCircleArea(const double Diameter)
{
	const double PI = 3.14159265358979323846;
	return PI * Diameter * Diameter / 4;
}

void PrintCircleArea(const double Diameter)
{
	cout << "\nThe area of the Circle is = "
		<< CalculateCircleArea(Diameter) << endl;
}

int main()
{

	PrintCircleArea(ReadDiameter());

	return 0;
}
