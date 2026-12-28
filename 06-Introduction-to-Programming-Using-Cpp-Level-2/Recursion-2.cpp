#include <iostream>
#include <cmath>

int PrintNPowerOfM(int N, int M)
{
	if (M == 0)
		return 1;
	else
		return (N * PrintNPowerOfM(N, M - 1));
}

int main()
{
std::cout << PrintNPowerOfM(2, 8);

	return 0;
}