//PRINT THE MONTH: 
#include <iostream>
using namespace std;

enum enMonth { Jan = 1, Feb = 2, Mar, Apr, May, June, July, Aug, Sep, Oct, Nov, Dec };

int ReadPositiveNumberInRange(string Message, int From, int To)
{
	int Number;

	do {
		cout << Message;
		cin >> Number;
		cout << "\n";
	} while (Number < From || Number > To);

	return Number;
}

enMonth ReadEnumMonth()
{
	return (enMonth)ReadPositiveNumberInRange("Enter the number of the Month\n \"Between 1 & 12\"\n", 0, 13);
}

string PrintMonth(enMonth Month)
{
	switch (Month)
	{
	case enMonth::Jan:
		return "January";
	case enMonth::Feb:
		return "February";
	case enMonth::Mar:
		return "March";
	case enMonth::Apr:
		return "April";
	case enMonth::May:
		return "May";
	case enMonth::June:
		return "June";
	case enMonth::July:
		return "July";
	case enMonth::Aug:
		return "Augest";
	case enMonth::Sep:
		return "September";
	case enMonth::Oct:
		return "October";
	case enMonth::Nov:
		return "November";
	case enMonth::Dec:
		return "December";
	default:
		return "Wrong Month!";
	}
}

int main()
{

	cout << "The Month is: " << PrintMonth(ReadEnumMonth());

	return 0;
}