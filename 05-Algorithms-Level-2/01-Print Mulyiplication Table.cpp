//Multiplication from 1 to 10:
#include <iostream>
using namespace std;

void PrintHeader()
{
	cout << "\n\t\t\t\tMultiplication Table From 1 To 10\n\n\t\t";
}

void PrintFirstColumn()
{
	for (int FirstColumn = 1; FirstColumn <= 10; FirstColumn++)
	{
		cout << FirstColumn << "\t";
	}

	cout << "\n";

	for (int i = 1; i <= 93; i++)
	{
		cout << "_";
	}
	cout << "\n\n";
}

void PrintMultiplicationTable()
{
	PrintHeader();
	PrintFirstColumn();
	for (int Column = 1; Column <= 10; Column++)
	{
		cout << " " << Column << "\t|" << "\t";

		for (int Row = 1; Row <= 10; Row++)
		{
			cout << Column * Row << "\t";
		}
		cout << "\n";
	}
}

int main()
{
	PrintMultiplicationTable();

	return 0;
}