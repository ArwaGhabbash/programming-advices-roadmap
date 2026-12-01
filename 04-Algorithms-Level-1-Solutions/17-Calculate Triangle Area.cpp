//CALCULATE TRIANGLE AREA:
#include <iostream>
#include <cmath>
using namespace std;

struct stTriangleInputs
{
	float Height, Base;
};

stTriangleInputs ReadTriangleHighnBase()
{
	stTriangleInputs TriangleInputs;

	cout << "Please enter the triangle Height length: \n";
	cin >> TriangleInputs.Height;
	cout << "Please enter the triangle base length: \n";
	cin >> TriangleInputs.Base;

	return TriangleInputs;
}

float CalculateTriangleArea(const stTriangleInputs& TriangleInputs)
{
	return  0.5 * TriangleInputs.Base * TriangleInputs.Height;
} 

void PrintTriangleArea(const stTriangleInputs& TriangleInputs)
{
	cout << "\nThe area of the triangle is = "
		<< CalculateTriangleArea(TriangleInputs) << endl;
}

int main()
{

	PrintTriangleArea(ReadTriangleHighnBase());

	return 0;
}