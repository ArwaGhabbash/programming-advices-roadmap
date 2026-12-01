//READ PIN THREE TIMES MAXIMUM: 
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

	for (int i = 3; i >= 1; i--)
	{
		PIN = ReadPIN();

		if (PIN == "1234")
			return true;

		system("color 4F");
		cout << "Wrong PIN!\n";
		if (i > 1)
			cout << "You still have " << i - 1 << " tries left.\n";
	}

	return false;
}

int PrintBalance()
{
	if (Login())
	{
		system("color 2F");
		return 7500;
	}
	else
	{
		system("color 4F");
		cout << "Card Locked!";
		exit(0);
	}
}

int main()
{

	cout << "Your Balance = " << PrintBalance();

	return 0;
}