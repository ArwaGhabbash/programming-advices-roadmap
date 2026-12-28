#include <iostream>

void PrintNumbersFromMToN(int M, int N)
{
	if (M >= N)
	{
		std::cout << M << "\n";
		PrintNumbersFromMToN(M - 1, N);
	}
}

int main()
{
	PrintNumbersFromMToN(10, 1);

	return 0;
}