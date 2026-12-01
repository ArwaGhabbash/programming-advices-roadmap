//AVG 3 MARKS PASS (>= 50) OTHERWISE FAIL:
#include <iostream>
using namespace std;

enum enStudentStatus { Pass, Fail };

struct stMarks
{
	int Mark[3];
};

stMarks ReadMarks()
{
	stMarks Marks;

	for (int i = 0; i <= 2; i++)
	{
		cout << "please enter mark " << i + 1 << ":\n";
		cin >> Marks.Mark[i];
	}
	return Marks; 
}

int CaluculateSum(const stMarks& Marks)
{
	int Sum = 0;
	for (int i = 0; i < 3; i++)
	{
		Sum += Marks.Mark[i];
	}
	return Sum;
}

float CalculateAvg(const stMarks& Marks)
{
	return (float)CaluculateSum(Marks) / 3;
}

void PrintSum(const stMarks& Marks)
{
	cout << "\nThe Sum of ";
	for (int i = 0; i < 3; i++)
	{
		cout << Marks.Mark[i];
		if (i < 2)
			cout << " + ";
	}
	cout << " = " << CaluculateSum(Marks);
	cout << "\n The avg of your marks is: " << CalculateAvg(Marks);
}

enStudentStatus CheckAvg(const stMarks& Marks)
{
	if (CalculateAvg(Marks) >= 50)
		return enStudentStatus::Pass;
	else
		return enStudentStatus::Fail;
}

void PrintStudentStatues(const stMarks& Marks, enStudentStatus StudentStatus)
{
	if (CheckAvg(Marks) == enStudentStatus::Pass)
		cout << "\nYou Passed!" << endl;
	else
		cout << "\nYou Failed!" << endl;
}

int main()
{
	stMarks Marks = ReadMarks();
	PrintSum(Marks);
	PrintStudentStatues(Marks, CheckAvg(Marks));


	return 0;
}