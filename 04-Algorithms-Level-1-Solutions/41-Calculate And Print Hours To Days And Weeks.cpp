//CALCULATE AND PRINT HOURS TO DAYS AND WEEKS: 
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

float HoursToDays(float NumOfHours)
{
	return NumOfHours / 24;
}

float HoursToWeeks(float NumOfHours)
{
	return HoursToDays(NumOfHours) / 7;
}

int main()
{
	float NumOfHours = ReadPositiveNumber("Enter how many hours, please:\n");

	cout << HoursToDays(NumOfHours) << " Days" << endl;
	cout << HoursToWeeks(NumOfHours) << " Weeks" << endl;

	return 0;
}