//GENERATE 3 RANDOM NUMBERS FROM 1 TO 10:
#include <iostream>
#include <cstdlib> //rand is contained in this library
using namespace std;

int RandomNum(int From, int To)
{ //function to generate a random number
	int RandNum = rand() % (To - From + 1) + From;

	return RandNum;
}

int main()
{
	//seeds the random number generator in C++, calle only one in main function
	srand((unsigned)time(NULL));

	cout << RandomNum(1, 10) << "\n";
	cout << RandomNum(1, 10) << "\n";
	cout << RandomNum(1, 10) << "\n";

	return 0;
}