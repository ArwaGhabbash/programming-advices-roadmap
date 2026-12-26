#include "../My-Cpp-Libraries/InputLibrary.h"
#include "../My-Cpp-Libraries/OutputLibrary.h"
#include <iostream>
#include <string>
#include <limits>

int ReadNumber(const std::string& Message = "Please Enter a Number: ")
{
	int Number;
	std::cout << Message;
	std::cin >> Number;

	while (std::cin.fail())
	{
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		
		std::cout << "Invalid Number, Enter Another Number: ";
		std::cin >> Number;
	}
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

	return Number;
}

int main()
{
	std::cout << ReadNumber();

	return 0;
}