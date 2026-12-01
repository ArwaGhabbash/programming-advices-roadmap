//CALCULATE AND PRINT REMAINING TIME FOR A TASK: 
#include <iostream>
#include <cmath>
using namespace std;

struct stTaskDuration
{
	int NumberOfDays = 0;
	int NumberOfMins = 0;
	int NumberOfHours = 0;
	int NumberOfSecs = 0;
};

int ReadPositiveNumber(string Message)
{
	int Number;

	do {
		cout << Message;
		cin >> Number;
		cout << "\n";
	} while (Number < 0);

	return Number;
}

int CalculateDuration(int TotalSecs)
{
	const int SecsPerDays = 24 * 60 * 60;
	const int SecsPerHours = 60 * 60;
	const int SecsPerMinutes = 60;
	
	stTaskDuration TaskDuration;
	int Remainder = 0;
	int Duration = 0;
	
	TaskDuration.NumberOfDays = floor(TotalSecs / SecsPerDays);
	Remainder = TotalSecs % SecsPerDays;
	TaskDuration.NumberOfHours = floor(Remainder / SecsPerHours);
	Remainder %= TaskDuration.NumberOfHours;
	TaskDuration.NumberOfMins = floor(Remainder / SecsPerMinutes);
	Remainder %= TaskDuration.NumberOfMins;
	TaskDuration.NumberOfSecs = Remainder;

	return TaskDuration;
}

void PrintDuration(stTaskDuration TaskDuration)
{
	cout << TaskDuration.NumberOfDays << ":"
		<< TaskDuration.NUmOfHours << ":"
		<< TaskDuration.NumberOfMins << ":"
		<< TaskDuration.NumberOfSecs;
}

int main()
{
	int TotalSecs = ReadPositiveNumber("Enter number of seconds, please:\n");
	PrintDuration(CalculateDuration(TotalSecs));
}