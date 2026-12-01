//PRINT LETTERS FROM A TO Z: 
#include <iostream>
using namespace std;

void PrintLettersFromAToZ(int A, int Z)
{
	for (int i = A; i <= Z; i++)
		cout << char(i) <<"\n";
}

int main()
{
	PrintLettersFromAToZ(65, 90); 
	return 0;
}