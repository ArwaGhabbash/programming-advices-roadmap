//IS A PALINDROME NUMBER:
#include <iostream>
using namespace std;

long long ReadPositiveNumber(string Message)
{
	long long Number;

	do {
		cout << Message;
		cin >> Number;
	} while (Number < 0);

	cout << "\n";

	return Number;
}

long long ReverseNumber(long long Number)
{
	short Reminder = 0;
	long long Num2 = 0;

	while (Number > 0)
	{
		Reminder = Number % 10;
		Number /= 10;

		Num2 = Num2 * 10 + Reminder;
	}

	return Num2;
}

bool IsPalindrome(long long Number)
{
	return Number == ReverseNumber(Number);
}

void PrintIsPalindrome(long long Number)
{
	if (IsPalindrome(Number))
		cout << "Yes, It is a palindrome number\n";
	else
		cout << "No, It's not a palindrome number\n";
}

int main()
{
	PrintIsPalindrome(ReadPositiveNumber("Please enter a positive number:\n"));

	return 0;
}