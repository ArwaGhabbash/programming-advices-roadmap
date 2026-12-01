//READ PIN UNLIMITED TIMES:
#include <iostream>
using namespace std;

string ReadPIN()
{
	string PIN;

	cout << "Please Enter PIN Code:\n";
	cin >> PIN;
	cout << "\n";

	return PIN;
}

bool Login()
{
	string PIN;

	do {

		PIN = ReadPIN();

		if (ReadPIN() == "1234")
			return true;
		else
		{
			cout << "Wrong PIN!";
			system("color 4F");
		}

	} while (PIN != "1234");

	return false;
}

int PrintBalance()
{
	if (Login())
	{
		system("color 2F");
		return 7500;
	}
}

int main()
{

	cout << "Your Balance = " << PrintBalance();

	return 0;
}