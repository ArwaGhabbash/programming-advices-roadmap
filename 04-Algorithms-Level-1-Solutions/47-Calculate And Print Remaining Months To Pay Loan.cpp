//CALCULATE AND PRINT REMAINING MONTHS TO PAY LOAN:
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

float CalculateRemainingMonths(float LoanAmount, float MonthlyPayment)
{
    return LoanAmount / MonthlyPayment;
}

int main()
{

    float LoanAmount = ReadPositiveNumber("Please Enter Loan Amount:");
    float MonthlyPayment = ReadPositiveNumber("Please Enter Monthly Installment:");

    cout << "Total Months to pay = " << CalculateRemainingMonths(LoanAmount, MonthlyPayment) << " Months" << endl;

    return 0;
}