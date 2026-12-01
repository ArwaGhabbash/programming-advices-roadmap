//PASS (MARK >= 50) OTHERWISE FAIL:
#include <iostream>
using namespace std;

enum enExamStatues { Pass = 1, Fail = 2 }; 

int ReadMark()
{
	int Mark;
	cout << "Please entre your mark: \n";
	cin >> Mark;
	return Mark;
}

bool CheckMark(const int Mark)
{
	if (Mark >= 50)
		return enExamStatues::Pass;
	else
		return enExamStatues::Fail;
}

void PrintPassFail(const int Mark)
{
	if (CheckMark(Mark) == enExamStatues::Pass)
		cout << "\nYou Passed";
	else
		cout << "\nYou Failed";
}

int main()
{

	PrintPassFail(ReadMark());

	return 0;
}
