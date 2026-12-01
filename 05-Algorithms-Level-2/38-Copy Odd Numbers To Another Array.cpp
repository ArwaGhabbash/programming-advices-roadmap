//COPY ODD NUMBERS TO ANOTHER ARRAY:
#include <iostream>
using namespace std;

int ReadNumber(string Message)
{
    int Number;

    do {
        cout << Message;
        cin >> Number;

        if (Number < 0 || Number > 100)
            cout << "Unvalid Number!\n";

    } while (Number < 0 || Number > 100);

    return Number;
}

int GenerateRandomNumber(int From, int To)
{
    int RandomNumber = rand() % (To - From + 1) + From;
    return RandomNumber;
}

void FillArrayWithRandomNumbers(int Array[100], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
        Array[i] = GenerateRandomNumber(0, 100);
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

void AddArrayElement(int &ArrayLength, int Array[100], int Element)
{
    ArrayLength++;
    Array[ArrayLength - 1] = Element;
}

void CopyOddNumberFromArray(int OriginalArray[100], int OddNumberArray[100], int OriginalArrayLength, int &CopiedArrayLength)
{
    
    for (int i = 0; i < OriginalArrayLength; i++)
    {
        if (CheckOddNumber(OriginalArray[i]))
            AddArrayElement(CopiedArrayLength, OddNumberArray, OriginalArray[i]);
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int OriginalArray[100], OddNumberArray[100];
    int OriginalArrayLength = ReadNumber("How long do you want the array to be? ");
    int CopiedArrayLength = 0;
    FillArrayWithRandomNumbers(OriginalArray, OriginalArrayLength);
    cout << "\nFirst Array Elements: \n";
    PrintArray(OriginalArray, OriginalArrayLength);
    CopyOddNumberFromArray(OriginalArray, OddNumberArray, OriginalArrayLength, CopiedArrayLength);
    cout << "\nOdd Array Elements: \n";
    PrintArray(OddNumberArray, CopiedArrayLength);
}