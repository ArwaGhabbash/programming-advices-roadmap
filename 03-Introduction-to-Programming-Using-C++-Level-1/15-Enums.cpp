//Enum
#include <iostream>
using namespace std;

enum Gender { Male, Female };
enum Color { Red, Yellow, Green, Blue, Purple, Orange, Pink, Black, White };
enum IsMarried { Single, Married };

// Exercise 1: Define and Print Enum Values (Gender, Color, Marital Status)
void Exercise1()
{
    Gender GenderType = Gender::Male;
    cout << "Gender: " << GenderType << endl;

    Color ColorType = Color::Blue;
    cout << "My favourit color is: " << ColorType << endl;

    IsMarried Marriedstate = IsMarried::Single;
    cout << "Married state: " << Marriedstate << endl;
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
