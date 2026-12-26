#include <iostream>

int Sum(int, int, int = 0, int = 0);

int main()
{
	std::cout << Sum(10, 20) << "\n";
	std::cout << Sum(10, 20, 30) << "\n";
	std::cout << Sum(10, 20, 30, 40) << "\n";

	return 0;
}

int Sum(int A, int B, int C, int D)
{
	return (A + B + C + D);
}