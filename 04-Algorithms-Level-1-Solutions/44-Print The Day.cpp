//PRINT THE DAY:
#include <iostream>
using namespace std;

enum enDays { Sunday = 1, Monday = 2, Tuesday, Wednesday, Thursday, Friday, Saturday };

int ReadPositiveNumIbernRange(string Message, int From, int To)
{
	int Number;

	do {
		cout << Message;
		cin >> Number;
		cout << "\n";
	} while (Number < From || Number > To);

	return Number;
}

enDays ReadEnumDay()
{
	return (enDays)ReadPositiveNumIbernRange("Enter the number of the day\n \"Between 1 & 7\"\n", 0, 8);
}

string PrintDay(enDays Day)
{
	switch (Day)
	{
	case enDays::Sunday:
		return "Sunday";
	case enDays::Monday:
		return "Monday";
	case enDays::Tuesday:
		return "Tuesday";
	case enDays::Wednesday:
		return "Wednesday";
	case enDays::Thursday:
		return "Thursday";
	case enDays::Friday:
		return "Friday";
	case enDays::Saturday:
		return "Saturday";
	default:
		return "Wrong Day!";
	}
}

int main()
{

	cout << "The day is: " << PrintDay(ReadEnumDay());

	return 0;
}