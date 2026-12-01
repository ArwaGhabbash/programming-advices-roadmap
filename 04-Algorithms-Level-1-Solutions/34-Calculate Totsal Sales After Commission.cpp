//CALCULATE TOTAL SALES AFTER COMMISSION: 
#include <iostream>
using namespace std;

float ReadTotalSales()
{
	float TotalSales;
	cout << "Please enter the total sales:\n";
	cin >> TotalSales;
	cout << "\n";

	return TotalSales;
}

float GetCommissionPercentage(float TotalSales)
{
	if (TotalSales >= 1000000)
		return 0.01;
	else if (TotalSales >= 500000)
		return 0.02;
	else if (TotalSales >= 100000)
		return 0.03;
	else if (TotalSales >= 50000)
		return 0.05;
	else
		return 0.0;
}

float CalculatCommission(float TotalSales)
{
	return GetCommissionPercentage(TotalSales) * TotalSales;
}

int main()
{
	float TotalSales = ReadTotalSales();

	cout << "Commission percentage = " << GetCommissionPercentage(TotalSales) << endl;

	cout << "Your commission is = " << CalculatCommission(TotalSales) << endl;

	return 0;
}