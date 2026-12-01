//CALCULATE CIRCLE AREA #4: 
#include <iostream>
using namespace std;

void Readcircumference(double& circumference)
{
	cout << "Please enter the circumference:\n";
	cin >> circumference;
}

double CalculateCircleArea(const double& circumference)
{
	const double PI = 3.14159265358979323846;
	return circumference * circumference / ( 4 * PI );
}

void PrintCircleArea(const double& circumference)
{
	cout << "\nThe area of the Circle is = "
		<< CalculateCircleArea(circumference) << endl;
}

int main()
{
	double circumference;
	Readcircumference(circumference);
	PrintCircleArea(circumference);

	return 0;
}