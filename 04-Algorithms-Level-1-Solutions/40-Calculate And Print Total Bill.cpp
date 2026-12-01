//CALCULATE AND PRINT TOTAL BILL: 
#include <iostream>
using namespace std;

float ReadPositiveNumbe(string Message)
{
	float Number;

	do {
		cout << Message;
		cin >> Number;
		cout << "\n";
	} while (Number < 0);

	return Number;
}

float CalculateTotalBill(float BillValue)
{
	float Services = 1.1, SalesTax = 1.16;

	float TotalBill;
	TotalBill = BillValue * Services; //+10%
	TotalBill *= SalesTax;

	return TotalBill;
}

void PrintBill(float BillValue)
{
	cout << "Total Bill = " <<CalculateTotalBill(BillValue);
}

int main()
{

	PrintBill(ReadPositiveNumbe("Please enter the bill value:\n"));

	return 0;
}