//ADD ARRAY ELEMENTS SIMI DYNAMIC:
#include <iostream>
using namespace std;

int ReadNumber(string Message)
{
	int Number = 0;

	do {
		cout << Message;
		cin >> Number;

		if (Number < 0)
			cout << "\nOnly Positive Numbers Are Accepted\n";

	} while (Number < 0);

	return Number;
}

bool ContinueOrNot()
{
	bool Answer;

	cout << "\nDo You Want to Add More Numbers?";
	cin >> Answer;

	return Answer;
}

short StoringArray(int arr[])
{
	int Number;
	short Length = 0;

	for (int i = 0; i < 100; i++)
	{
		Number = ReadNumber("Please Enter a Positive Number : ");

		arr[i] = Number;
		Length++;

		if (ContinueOrNot() == false)
			break;
	}

	return Length;
}

void PrintArray(short Length, int arr[])
{
	for (int i = 0; i < Length; i++)
	{
		cout << arr[i] << "  ";
	}
}

int main()
{
	int arr[100];
	short Length = 0;
	Length = StoringArray(arr);

	cout << "\n\nArray Length = " << Length;
	cout << "\nArray Elements: ";
	PrintArray(Length, arr);

	cout << endl;
	return 0;
}