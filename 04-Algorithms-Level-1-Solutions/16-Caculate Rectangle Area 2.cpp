//CALCULATE RECTANGLE AREA #2:
#include <iostream>
#include <cmath>
using namespace std;

struct stRectangleInputs
{
	float Diagonal, Side;
};

stRectangleInputs ReadRectangleDiagonalnSideArea()
{
	stRectangleInputs RectangleInputs;

	cout << "Please enter the rectangle diagonal: \n";
	cin >> RectangleInputs.Diagonal;
	cout << "Please enter the rectangle side length: \n";
	cin >> RectangleInputs.Side;

	return RectangleInputs;
}

float CalculateRectangleArea(const stRectangleInputs RectangleInputs)
{
	double SquartPart = sqrt(RectangleInputs.Diagonal * RectangleInputs.Diagonal
							- RectangleInputs.Side * RectangleInputs.Side);
	return  RectangleInputs.Side * SquartPart;
} 

void PrintRectangleArea(const stRectangleInputs RectangleInputs)
{
	cout << "\nThe area of the rectangle is = "
		<< CalculateRectangleArea(RectangleInputs) << endl;
}

int main()
{

	PrintRectangleArea(ReadRectangleDiagonalnSideArea());

	return 0;
}