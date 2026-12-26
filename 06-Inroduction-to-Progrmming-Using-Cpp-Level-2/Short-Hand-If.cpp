#include "../My-Cpp-Libraries/InputLibrary.h"
#include "../My-Cpp-Libraries/OutputLibrary.h"
#include <string>
#include "InputLibrary.h"
#include "OutputLibrary.h"

std::string GetNumberSign(int Number)
{
	return (Number >= 0) ? "> Positive Number" : "> Negative Number";
}

std::string ClassifyNumber(int Number)
{
	return (Number == 0) ? "> Zero" : ((Number > 0) ? "> Positive Number" : "> Negative Number");
}

int main()
{

	int FirstNumber = InputLib::ReadNumberInRange("Please Enter a Number: ", -100, 100);
	OutputLib::PrintMessage(GetNumberSign(FirstNumber));

	int SecondNumber = InputLib::ReadNumberInRange("Please Enter a Number: ", -100, 100);
	OutputLib::PrintMessage(ClassifyNumber(SecondNumber));

	return 0;
}