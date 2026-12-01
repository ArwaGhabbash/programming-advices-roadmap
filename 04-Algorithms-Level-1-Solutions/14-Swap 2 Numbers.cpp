//SWAP TWO NUMBERS: 
#include <iostream>
using namespace std;

void ReadNumbers(int& A, int& B)
{
	cout << "Please enter number A: \n";
	cin >> A;
	cout << "Please enter number B:\n";
	cin >> B;
	cout << "\n";
}

void PrintNumbers(string title, int A, int B)
{
	cout << title << "\n";
	cout << "A = " << A << "\n";
	cout << "B = " << B << "\n\n";
}

void SwapNumbers(int& A, int& B)
{
	A = A + B; 
	B = A - B;
	A = A - B; 
}

int main()
{

	int A, B;

	ReadNumbers(A, B);
	PrintNumbers("Numbers before swapping:", A, B);

	SwapNumbers(A, B);
	PrintNumbers("Numbers after swapping:", A, B);

	return 0;
}