//CALCULATE CIRCLE AREA #5: 
#include <iostream>
using namespace std;

struct stTriangleIputs
{
	double Base;
	double Side;
};

stTriangleIputs ReadBasenSide()
{
	stTriangleIputs TriangleInputs;

	cout << "Please enter the side length of the isosceles triangle:\n";
	cin >> TriangleInputs.Side;
	cout << "Please enter the base length of the isosceles triangle:\n";
	cin >> TriangleInputs.Base;
	cout << "\n";
	
	return TriangleInputs;
}

double CalculateCircleArea(const stTriangleIputs& TriangleInputs)
{
	const double PI = 3.14159265358979323846;
	double Part11 = 2 * TriangleInputs.Side - TriangleInputs.Base;
	double Part12 = 2 * TriangleInputs.Side + TriangleInputs.Base;
	double Part1 = (Part11 / Part12);
	double Part2 = (TriangleInputs.Base * TriangleInputs.Base / 4);
	return PI * Part2 * Part1;
}

void PrintCircleArea(const stTriangleIputs& TriangleInputs)
{
	cout << "The circle area = ";
	cout << CalculateCircleArea(TriangleInputs);
}

int main()
{

	PrintCircleArea(ReadBasenSide());

	return 0;
}