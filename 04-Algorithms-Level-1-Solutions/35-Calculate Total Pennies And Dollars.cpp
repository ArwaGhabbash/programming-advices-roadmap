//CALCULATE TOTAL PENNIES AND DOLLARS: 
#include <iostream>
using namespace std;

struct stPiggyBankContent
{
	int Penny;
	int Nickel;
	int Dime;
	int Quarter;
	int Dollar;
};

stPiggyBankContent ReadPiggyBankContent()
{
	stPiggyBankContent PiggyBankContent;

	cout << "Enter how much dollars do you have, please?\n";
	cin >> PiggyBankContent.Dollar;
	cout << "Enter how much quarters do you have, please?\n";
	cin >> PiggyBankContent.Quarter;
	cout << "Enter how much dimes do you have, please?\n";
	cin >> PiggyBankContent.Dime;
	cout << "Enter how much nickels do you have, please?\n";
	cin >> PiggyBankContent.Nickel;
	cout << "Enter how much pennies do you have, please?\n";
	cin >> PiggyBankContent.Penny;
	cout << "\n";

	return PiggyBankContent;
}

int CalculateTotalPennies(stPiggyBankContent PiggyBankContent)
{
	int TotalPennies = PiggyBankContent.Penny +
		PiggyBankContent.Nickel * 5 +
		PiggyBankContent.Dime * 10 +
		PiggyBankContent.Quarter * 25 +
		PiggyBankContent.Dollar * 100;
	return TotalPennies;
}

int main()
{
	stPiggyBankContent PiggyBankContent = ReadPiggyBankContent();

	cout << "Total Pennies = " << CalculateTotalPennies(PiggyBankContent) << " Pennies\n";

	cout << "Total Dollars = " << (float)CalculateTotalPennies(PiggyBankContent) / 100 << " Dollars" << endl;

	return 0;
}