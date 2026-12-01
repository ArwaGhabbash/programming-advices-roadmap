//HIRE A DRIVER CASE 1:
#include <iostream>
using namespace std;

struct stInfo
{
	short Age;
	bool HasDriverLicense;
};

stInfo ReadInfo() 
{
	stInfo Info;
	cout << "Please enter your age\n";
	cin >> Info.Age;

	cout << "Do you have drive licens?\n"
		<< "Answer with 1 if yes and 0 if no\n";
	cin >> Info.HasDriverLicense;

	return Info;
} 

bool IsAccepted(const stInfo Info)
{
	return Info.Age > 21 && Info.HasDriverLicense;
}



void PrintHireOrNot(const stInfo Info)
{
	if (IsAccepted(Info))
	{
		cout << "You are Hired.\n";
	}
	else
	{
		cout << "You are Rejected\n";
	}
}

int main()
{

	PrintHireOrNot(ReadInfo());

	return 0;
}
