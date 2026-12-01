//CALCULATE CIRCLE AREA: 
#include <iostream>
using namespace std;

void ReadRadius(double& Radius)
{
	cout << "Please enter the radius length: \n";
	cin >> Radius;
}

double CalculateCircleArea(const double& Radius)
{
	const double PI = 3.14159265358979323846;
	return PI * Radius * Radius;
}

void PrintCircleArea(const double& Radius)
{
	cout << "\nThe area of the Circle is = "
		<< CalculateCircleArea(Radius) << endl;
}

int main()
{
	double Radius;
	ReadRadius(Radius);
	PrintCircleArea(Radius);

	return 0;
}