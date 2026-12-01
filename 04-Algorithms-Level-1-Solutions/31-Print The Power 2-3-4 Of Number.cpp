//PRINT THE POWER 2-3-4 OF NUMBER:
#include <iostream>
using namespace std;

struct stInputs
{
	int Number;
	int Power;
};

stInputs ReadNumber()
{
	stInputs Inputs;
	cout << "Please enter the number:\n";
	cin >> Inputs.Number;
	cout << "Please enter the power:\n";
	cin >> Inputs.Power;
	cout << "\n";

	return Inputs;
}

void PrintPower2_3_4_OfNumber(const stInputs& Inputs)
{
	int P = 1;

	for (int i = 1; i <= Inputs.Power; i++)
	{
		P *= Inputs.Number;
		cout << Inputs.Number << " power of " << i + 1 << " is = " << P << "\n";
	}
}

int main()
{

	PrintPower2_3_4_OfNumber(ReadNumber());

	return 0;
}