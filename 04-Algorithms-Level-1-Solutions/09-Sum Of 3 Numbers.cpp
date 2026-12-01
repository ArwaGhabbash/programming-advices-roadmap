//SUM 3 NUMBERS:
#include <iostream>
using namespace std;


struct stMarks
{
	int Mark[3];
};

stMarks ReadMarks()
{
	stMarks Marks;

	for (int i = 0; i <= 2; i++)
	{
		cout << "please enter mark " << i + 1 << "\n";
		cin >> Marks.Mark[i];
	}
	return Marks;
}

int CaluculateTheSum(const stMarks& Marks)
{
	int Sum = 0;
	for (int i = 0; i < 3; i++)
	{
		Sum += Marks.Mark[i];
	}
	return Sum;
}

float CalculateTheAvg(const stMarks& Marks)
{
	return (float)CaluculateTheSum(Marks) / 3;
}

void PrintSum(const stMarks& Marks)
{
	cout << "\nThe avg of ";
	for (int i = 0; i < 3; i++)
	{
		cout << Marks.Mark[i];
		if (i < 2)
			cout << " + ";
	}
	cout << " = " << CalculateTheAvg(Marks);
}

int main()
{

	PrintSum(ReadMarks());

	return 0;
}
