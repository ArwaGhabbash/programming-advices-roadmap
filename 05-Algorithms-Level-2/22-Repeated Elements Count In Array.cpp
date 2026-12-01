//REPATED ELEMENTS IN ARRAY:
#include <iostream>
using namespace std;

short ReadPositiveNumber(string Message)
{
	short Number = 0;

	do {
		cout << Message;
		cin >> Number;

		cout << "\n";
	} while (Number < 0);

	return Number;
}

void ReadArray(int Element[500], short &NumberOfElements)
{
	do {
		cout << "Enter how many elements do you want in the array? ";
		cin >> NumberOfElements;
	} while (NumberOfElements < 0);

	cout << "Enter array elements: \n";

	for (int i = 0; i < NumberOfElements; i++)
	{
		cout << "Enter Element [" << i + 1 << "]: ";
		cin >> Element[i];
	}
}

void PrintArray(int Element[500], short Length)
{
	cout << "Original array: ";

	for (int i = 0; i < Length; i++)
	{
		cout << Element[i] << " ";
	}

	cout << "\n";
}

int RepeatingCounter(int Element[500], short Length, short NeedToCheckNumber)
{
	int Counter = 0;

	for (int i = 0; i < Length; i++)
	{
		if (Element[i] == NeedToCheckNumber)
			Counter++;
	}

	return Counter;
}

void PrintRepeatingTimes(short NeedToCheckNum, short Length, int Element[500])
{
	cout << NeedToCheckNum << " is repeated " << RepeatingCounter(Element, Length, NeedToCheckNum) << " time(s)\n";
}

int main()
{
	int Element[500];
	short NumOfElements = 0;

	ReadArray(Element, NumOfElements);

	short NeedToCheckNum = ReadPositiveNumber("Enter the number you wanna check: ");
	PrintArray(Element, NumOfElements);
	PrintRepeatingTimes(NeedToCheckNum, NumOfElements, Element);

	return 0;
}