#include <iostream>
#include <iomanip>

int main()
{
	std::cout << "-------------------------------------\n";
	std::cout << "|   Name   |   Subject   |   Mark   |\n";
	std::cout << "-------------------------------------\n";

	std::cout << "|" << std::left << std::setw(10) << "Arwa";
	std::cout << "|" << std::left << std::setw(13) << "Mathematics";
	std::cout << "|" << std::left << std::setw(10) << "43 / 50" << "|";
	std::cout << "\n";
	std::cout << "|" << std::left << std::setw(10) << "Alma";
	std::cout << "|" << std::left << std::setw(13) << "Biology";
	std::cout << "|" << std::left << std::setw(10) << "48 / 50" << "|";
	std::cout << "\n";
	std::cout << "|" << std::left << std::setw(10) << "Sarah";
	std::cout << "|" << std::left << std::setw(13) << "English";
	std::cout << "|" << std::left << std::setw(10) << "34 / 50" << "|";
	std::cout << "\n";
	std::cout << "-------------------------------------\n";

	return 0;
}