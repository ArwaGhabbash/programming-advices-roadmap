#include "../My-Cpp-Libraries/InputLibrary.h"
#include <iostream>

int main()
{
	const int ArrayLength = 10;
	int Array[ArrayLength];

	InputLib::ReadArray(Array, ArrayLength);

	for (int n : Array)
		std::cout << n << "\n";

	return 0;
}