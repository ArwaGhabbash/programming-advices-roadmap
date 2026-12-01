//VARIABLES:
#include <iostream>
using namespace std;

// Exercise 1: Store Personal Information In Variables Then Print Them
void Exercise1()
{
        cout << "****************************\n";

        string Name = "Arwa Ghabbash";
        cout << "Name: " << Name << endl;

        int Age = 20; 
        cout << "Age: " << Age << " Years" << endl;

        string Country = "Syria";
        cout << "Country: " << Country << endl;

        float MonthlySalary = 5000; 
        cout << "Monthly Salary: " << MonthlySalary << endl;

        cout << "Yearly Salary: " << MonthlySalary * 12 << endl;

        char Gender = 'M';
        cout << "Gender: " << Gender << endl;

        bool IsMarried = 1;
        cout << "Married: " << IsMarried << endl;

        cout << "****************************\n";
}

// Exercise 2: Store Three Numbers In Variables And Print Their Sum
void Exercise2()
{
    int x = 20, y = 30, z = 10;
    cout << x << " +" << endl;
    cout << y << " +" << endl;
    cout << z << endl;

    cout << "______________________________\n\n";

    cout << "Total = " << x + y + z;
}


int main()
{
    cout << "**Exercise 1:\n";
	Exercise1();
    cout << "\n\n";

    cout << "**Exercise 2:\n";
    Exercise2();
    cout << "\n\n";

	return 0;
}