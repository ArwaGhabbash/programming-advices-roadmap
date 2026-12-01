//MATH FUNCTIONS
#include <iostream>
#include <cmath>
using namespace std;

// Exercise 1 (#16): Calculate Rectangle Area Through Diagonal and Side
void Exercise1()
{
    double a, d; // The pow() function works best with double to maintain precision
    cout << "Please enter the diagonal : ";
    cin >> d;
    cout << "Please enter the side area : ";
    cin >> a;

    // rectangle area = a * (sqrt(d*d - a*a))
    double sqrt_part = sqrt(pow(d, 2) - pow(a, 2));
    double rec_area = a * sqrt_part;

    cout << "the rectangle area = " << rec_area << endl;
}

// Exercise 2 (#19): Calculate Circle Area Through Diameter and Ceil It
void Exercise2()
{
    double diameter;
    cout << "Please enter the diameter : ";
    cin >> diameter;

    const double PI = 3.14159265358979323846;

    double circle_area = PI * pow(diameter, 2) / 4;
    cout << "The circle area is : " << circle_area << endl;
    cout << "The ceiling value of it : " << ceil(circle_area) << endl;
}

// Exercise 3 (#20): Calculate Circle Area Inscribed in a Square and Ceil It
void Exercise3()
{
    double side_length;
    cout << "Please enter the side_length of the square : ";
    cin >> side_length;

    const double PI = 3.14159265358979323846;

    double circle_area = PI * pow(side_length, 2) / 4;
    cout << "The circle area is : " << circle_area << endl;
    cout << "The ceiling value of it : " << ceil(circle_area) << endl;
}

// Exercise 4 (#23): Calculate Circle Area Described Around an Arbitrary Triangle
void Exercise4()
{
    double a, b, c;
    cout << "Please enter the length of the three sides of the triangle : ";
    cin >> a >> b >> c;

    const double PI = 3.14159265358979323846;
    double p = (a + b + c) / 2; // Semi-perimeter
    double circumradius = (a * b * c) / (4 * sqrt(p * (p - a) * (p - b) * (p - c)));
    double circle_area = PI * pow(circumradius, 2);
    cout << "The circle area is : " << circle_area << endl;
    cout << "The rounded value of it : " << round(circle_area) << endl;
}

// Exercise 5 (#31): Calculate Power of 2, 3, and 4 and Round Them
void Exercise5()
{
    double number;
    cout << "Please enter the number : ";
    cin >> number;

    double squared = pow(number, 2);
    double cubed = pow(number, 3);
    double fourth = pow(number, 4);

    cout << "number^2 is : " << squared << endl;
    cout << "The rounded value of it is : " << round(squared) << endl;
    cout << "number^3 is : " << cubed << endl;
    cout << "The rounded value of it is : " << round(cubed) << endl;
    cout << "number^4 is : " << fourth << endl;
    cout << "The rounded value of it is : " << round(fourth) << endl;
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    cout << "**Exercise 2:\n";
    Exercise2();
    cout << "\n\n";

    // Exercise3();
    // Exercise4();
    // Exercise5();

    return 0;
}
