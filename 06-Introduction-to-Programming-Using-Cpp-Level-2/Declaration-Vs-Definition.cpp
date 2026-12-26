#include <iostream>

int Add(int, int);

int main()
{
	int A = 10;
	int B = 20;
	std::cout << Add(A, B) << "\n";

	return 0;
}

int Add(int A, int B)
{
	return A + B;
}