//CALCULATE AND PRINT BILL:
#include <iostream>
using namespace std;

float ReadPositiveNumber(string Message)
{
	float Number;

	do {
		cout << Message;
		cin >> Number;
		cout << "\n";
	} while (Number < 0);

	return Number;
}

float PrintRemainder(float TotalBill, float CashPaid)
{
	return CashPaid - TotalBill;
}

void PrintBill()
{
	float TotalBill = ReadPositiveNumber("Enter the total bill, please:\n");
	float CashPaid = ReadPositiveNumber("Enter the cash paid, please:\n");

	cout << "Total Bill = " << TotalBill;
	cout << "\nPaid Cash = " << CashPaid;
	
	cout << "\n*****************************";

	cout << "\nRemainder = " << PrintRemainder(TotalBill, CashPaid);
}

int main()
{
	PrintBill();

	return 0;
}