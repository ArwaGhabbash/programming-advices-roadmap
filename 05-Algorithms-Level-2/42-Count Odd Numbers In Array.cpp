//COUNT ODD NUMBERS IN ARRAY:
#include <iostream>
using namespace std;

int ReadNumber(string Message, short From, short To)
{
    int Number;

    do {
        cout << Message;
        cin >> Number;
        cout << endl;

        if (Number < From || Number > To)
            cout << "Invalid Number!\n";

    } while (Number < From || Number > To);

    return Number;
}

void FillArray(int Array[100], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
        Array[i] = ReadNumber("Enter a Number Between 0 To 100: \n", 0, 100);
}

void PrintArray(int Array[100], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
        cout << Array[i] << " ";

    cout << endl;
}

bool CheckOddNumber(int Number)
{
    if (Number % 2 == 0)
        return false;

    return true;
}

int CountOddNumbersInArray(int Array[100], int ArrayLength)
{
    int Counter = 0;

    for (int i = 0; i < ArrayLength; i++)
    {
        if (CheckOddNumber(Array[i]))
            Counter++;
    }
    return Counter;
}

int main()
{
    int Array[100];
    int ArrayLength = ReadNumber("How Long Do You Want The Array Between 10 To 100: \n", 10, 100);

    FillArray(Array, ArrayLength);
    cout << "Array Elements: \n";
    PrintArray(Array, ArrayLength);
    cout << "\nOdd Numbers Count: " << CountOddNumbersInArray(Array, ArrayLength);
    cout << endl;

    return 0;
}
