//CALCULATE CIRCLE AREA #3: 
#include <iostream>
using namespace std;

void ReadSideLength(double& Side)
{
	cout << "Please enter the square's side length:\n";
	cin >> Side;
}

double CalculateCircleArea(const double& Side)
{
	const double PI = 3.14159265358979323846;
	return PI * Side * Side / 4;
}

void PrintCircleArea(const double& Side)
{
	cout << "\nThe area of the Circle is = "
		<< CalculateCircleArea(Side) << endl;
}

int main()
{
	double Side;
	ReadSideLength(Side);
	PrintCircleArea(Side);

	return 0;
}