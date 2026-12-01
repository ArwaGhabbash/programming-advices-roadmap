//VALID AGE OR NOT: 
#include <iostream>
using namespace std;

short ReadAge()
{
	short Age;
	cout << "Please enter the age:\n";
	cin >> Age;
	cout << "\n";

	return Age;
}

bool ValidateAge (short Num, int From, int To)
{
	return (Num >= From && Num <= To);
}

void PrintResult(short Age)
{
	if (ValidateAge(Age, 18, 45))
		cout << "Valid Age";
	else
		cout << "Invalid age";
}

int main()
{

	PrintResult(ReadAge());

	return 0;
}