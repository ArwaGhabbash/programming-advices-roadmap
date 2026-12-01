//CALCULATE AND PRINT MONTHLY INSTALLMENT: 
#include <iostream>
using namespace std;

float ReadPositiveNumber(string Message)
{
    float Number = 0;

    do
    {
        cout << Message << endl;
        cin >> Number;

        cout << "\n";
    } while (Number <= 0);

    return Number;
}

float MonthlyInstallment(float LoanAmount, float HowManyMonths)
{
    return LoanAmount / HowManyMonths;
}

int main()
{

    float LoanAmount = ReadPositiveNumber("Please Enter Loan Amount:");
    float HowManyMonth = ReadPositiveNumber("How Many Months Do You Have?");

    cout << "Monthly Installment = " << MonthlyInstallment(LoanAmount, HowManyMonth) << " SP" << endl;

    return 0;
}