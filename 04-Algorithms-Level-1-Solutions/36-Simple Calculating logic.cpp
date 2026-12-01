//SIMPLE CALCULATING LOGIC: 
#include <iostream>
using namespace std;


enum enOperationType { Addition = '+', Subtract = '-', Multiply = '*', Divide = '/' }; 

struct stCalculatorInputs
{
	enOperationType OperationType = enOperationType::Addition;
	float Number1 = 0.0;
	float Number2 = 0.0;
};

stCalculatorInputs ReadCalculatorInputs()
{
	stCalculatorInputs CalculatorInputs;

	cout << "Please enter the first number:\n";
	cin >> CalculatorInputs.Number1;
	cout << "Please enter the second number:\n";
	cin >> CalculatorInputs.Number2;
	cout << "enter the operation type you wanna excute:\n";

	char eOT; //Better
	cin >> eOT;

	if (eOT != '+' && eOT != '-' && eOT != '*' && eOT != '/') {
		cout << "Invalid operator!\n";
		exit(0); }
	//avoids passing invalid data deeper into the program

	CalculatorInputs.OperationType = (enOperationType)eOT;

	cout << "\n";

	return CalculatorInputs;
}

float Calculate(stCalculatorInputs CalculatorInputs)
{
	switch (CalculatorInputs.OperationType)
	{
	case enOperationType::Addition:
		return CalculatorInputs.Number1 + CalculatorInputs.Number2;
	case enOperationType::Subtract:
		return CalculatorInputs.Number1 - CalculatorInputs.Number2;
	case enOperationType::Multiply:
		return CalculatorInputs.Number1 * CalculatorInputs.Number2;
	case enOperationType::Divide:
		return CalculatorInputs.Number1 / CalculatorInputs.Number2;
	}
}

int main()
{
	stCalculatorInputs CalculatorInputs = ReadCalculatorInputs();

	cout << CalculatorInputs.Number1 << " "
		<< char(CalculatorInputs.OperationType) << " "
		<< CalculatorInputs.Number2 << " = "
		<< Calculate(CalculatorInputs);

	return 0;
}