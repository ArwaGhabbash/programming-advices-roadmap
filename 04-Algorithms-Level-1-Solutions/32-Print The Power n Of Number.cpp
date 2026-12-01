//PRINT THE POWER n OF NUMBER:
#include <iostream>
using namespace std;

struct stInputs
{
	int Number;
	int Power;
};

stInputs ReadInputs()
{
	stInputs Inputs;
	cout << "Please enter the number:\n";
	cin >> Inputs.Number;
	cout << "Please enter the power:\n";
	cin >> Inputs.Power;
	cout << "\n";

	return Inputs;
}

int ComputePower(const stInputs& Inputs)
{

	if (Inputs.Power == 0)
	{
		return 1;
	}

	int P = 1;

	for (int i = 1; i <= Inputs.Power; i++)
	{
		P *= Inputs.Number;
	}
	return P;
}

int main()
{
	
	stInputs Inputs = ReadInputs();
	cout << Inputs.Number << " Power of " << Inputs.Power << " = " << ComputePower(Inputs) << endl;;
	
	return 0;
}