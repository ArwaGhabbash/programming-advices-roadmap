#include <iostream>

void PrintNumber()
{
    static int Number = 1;
    std::cout << Number << "\n";
    Number++;
}

int main()
{
    PrintNumber(); //1
    PrintNumber(); //2
    PrintNumber(); //3
    PrintNumber(); //4
}