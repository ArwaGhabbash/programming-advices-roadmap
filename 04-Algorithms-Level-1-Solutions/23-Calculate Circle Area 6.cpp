//CALCULATE CIRCLE AREA #6: 
#include <iostream>
#include <cmath>
using namespace std;

struct stTriangleSides
{
	double SideA;
	double SideB;
	double SideC;
};

stTriangleSides ReadSides()
{
	stTriangleSides TriangleSides;

	cout << "Please enter the first side length:\n";
	cin >> TriangleSides.SideA;
	cout << "Please enter the second side length:\n";
	cin >> TriangleSides.SideB;
	cout << "Please enter the third side length:\n";
	cin >> TriangleSides.SideC;
	cout << "\n";

	return TriangleSides;
}

double CalculateCircleArea(const stTriangleSides& TriangleSides)
{
	const double PI = 3.14159265358979323846;
	
	double P = (TriangleSides.SideA + TriangleSides.SideB + TriangleSides.SideC) / 2;
	double S = sqrt(P * (P - TriangleSides.SideA) * (P - TriangleSides.SideB) * (P - TriangleSides.SideC));
	double Numerator = TriangleSides.SideA * TriangleSides.SideB * TriangleSides.SideC;
	double Denominator = 4 * S;
	double Fraction = Numerator / Denominator;

	return PI * Fraction * Fraction;
}

void PrintCircleArea(const stTriangleSides& TriangleSides)
{
	cout << "The circle area = ";
	cout << CalculateCircleArea(TriangleSides);
}

int main()
{

	PrintCircleArea(ReadSides());

	return 0;
}