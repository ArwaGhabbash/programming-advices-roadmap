//COPY PRIME NUMBERS TO A NEW ARRAY:
#include <iostream>
using namespace std;

enum enPrimeOrNot{Prime, NotPrime};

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

enPrimeOrNot CheckPrimeNumber(int Number)
{    
    if (Number <= 1)
        return enPrimeOrNot::NotPrime;

    int HalfNumber = Number / 2;

    for (int i = 2; i <= HalfNumber; i++)
    {
      if (Number % i == 0)
        return enPrimeOrNot::NotPrime;
    }
    
    return enPrimeOrNot::Prime;
   
}

void AddArrayElement(int& ArrayLength, int Array[100], int Element)
{
    ArrayLength++;
    Array[ArrayLength - 1] = Element;
}

bool CheckReapetedNumbersInArray(int Number, int Array[100], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
    {
        if (Number == Array[i])
            return true;
    }

    return false;
}

void CopyPrimeNumberFromArray(int OriginalArray[100], int PrimeNumberArray[100], int OriginalArrayLength, int& CopiedArrayLength)
{

    for (int i = 0; i < OriginalArrayLength; i++)
    {
        if (CheckPrimeNumber(OriginalArray[i]) == enPrimeOrNot::Prime)
        {
            if(!CheckReapetedNumbersInArray(OriginalArray[i], PrimeNumberArray, CopiedArrayLength))
                AddArrayElement(CopiedArrayLength, PrimeNumberArray, OriginalArray[i]);
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int OriginalArray[100], PrimeNumberArray[100];
    int OriginalArrayLength = ReadNumber("How long do you want the array to be? ");
    int CopiedArrayLength = 0;
    FillArrayWithRandomNumbers(OriginalArray, OriginalArrayLength);
    cout << "\nFirst Array Elements: \n";
    PrintArray(OriginalArray, OriginalArrayLength);
    CopyPrimeNumberFromArray(OriginalArray, PrimeNumberArray, OriginalArrayLength, CopiedArrayLength);
    cout << "\nPrime Array Elements: \n";
    PrintArray(PrimeNumberArray, CopiedArrayLength);
}