//READ THE FIRST NAME & THE LAST NAME THEN PRINT THE FULL NAME:
#include <iostream>
using namespace std;

enum enCountries { America = 2, Korea = 3, Japan, China, MiddleEast, Europe, Africa, LatinAmerica };

struct stInfo
{
	string FirstName;
	string LastName;
	enCountries Country;
};

stReadInfo ReadInfo()
{
	stInfo Info;
	cout << "Please enter your first name: \n";
	cin >> Info.FirstName;

	cout << "Please enter your last name:\n";
	cin >> Info.LastName;

	cout << "Where are you from:\n\n";
	cout << "*************************************\n;
	cout << "[2]: America\n";
	cout << "[3]: Korea\n";
	cout << "[4]: Japan\n";
	cout << "[5]: China\n";
	cout << "[6]: Middle East\n";
	cout << "[7]: Europe\n";
	cout << "[8]: Africa\n";
	cout << "[9]: Latin America\n";
	cout << "*************************************\n\n";
	cin >> Info.Country;

	return Info;
}

string CombinefirstnLast(const stReadInfo ReadInfo)
{
	string FullName, FullNameReversed;
	FullName = ReadName.FirstName + " " + ReadName.LastName;
	FullNameReversed = ReadName.LastName + " " + ReadName.FirstName;

	switch (Country)
	{
	case enCountries::America:
		return FullNameReversed;
	case enCountries::China:
		return FullNameReversed;
	case enCountries::Japan:
		return FullNameReversed;
	case enCountries::MiddleEast:
		return FullName;
	case enCountries::Europe:
		return FullName;
	case enCountries::Africa:
		return FullName;
	case enCountries::LatinAmerica:
		return FullName;
	}
}

void PrintFullName(const stReadName ReadName)
{
	cout << "Your full name is: " << CombinefirstnLast(ReadName) << endl;
}

int main()
{

	PrintFullName(ReadName());

	return 0;
}
