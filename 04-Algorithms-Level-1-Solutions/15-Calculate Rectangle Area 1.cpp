//CALCULATE RECTANGLR AREA: 
#include <iostream>
using namespace std;

struct stRectangleLenghtAndWidth
{
	float Lenght, Width;
};

stRectangleLenghtAndWidth ReadRectangleLenghtAndWidth()
{
	stRectangleLenghtAndWidth RectangleLenghtAndWidth;

	cout << "Please enter the rectangle lenght: \n";
	cin >> RectangleLenghtAndWidth.Lenght;
	cout << "Please enter the rectangle width: \n";
	cin >> RectangleLenghtAndWidth.Width;

	return RectangleLenghtAndWidth;
}

float CalculateRectangleArea(const stRectangleLenghtAndWidth RectangleLenghtAndWidth)
{
	return RectangleLenghtAndWidth.Lenght * RectangleLenghtAndWidth.Width;
}

void PrintRectangleArea(const stRectangleLenghtAndWidth RectangleLenghtAndWidth)
{
	cout << "\nThe area of the rectangle is = "
		<< CalculateRectangleArea(RectangleLenghtAndWidth) << endl;
}

int main()
{

	PrintRectangleArea(ReadRectangleLenghtAndWidth());

	return 0;
}