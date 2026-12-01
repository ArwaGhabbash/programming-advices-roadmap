//STRUCTS AND FUNCTION REUSABILITY
#include <iostream>
#include <string>
using namespace std;

struct stperinfo
{
    string Name;
    int Age;
    string City;
    string Country;
    int MonthSalary;
    int YearlySalary;
    char Gender;
    bool Married;
};

// Helper: Read personal info into a struct by reference
void proreadperinfo(stperinfo& perinfo)
{
    cout << "Please enter your name: " << endl; 
    getline(cin, perinfo.Name);
    cout << "Please enter your age: " << endl;
    cin >> perinfo.Age;
    cout << "Please enter your city: " << endl;
    cin >> perinfo.City;
    cout << "Please enter your country: " << endl;
    cin >> perinfo.Country;
    cout << "Please enter your monthly salary: " << endl;
    cin >> perinfo.MonthSalary;
    perinfo.YearlySalary = 12 * perinfo.MonthSalary;
    cout << "Please enter M if you're male or F for female: " << endl;
    cin >> perinfo.Gender;
    cout << "Please enter 1 if you're married or 0 if not : " << endl;
    cin >> perinfo.Married;
}

// Helper: Print personal info stored in a struct
void proprintperinfo(stperinfo perinfo)
{
    cout << "\n****************************\n";
    cout << "Name: " << perinfo.Name << endl;
    cout << "Age: " << perinfo.Age << endl;
    cout << "City: " << perinfo.City << endl;
    cout << "Country: " << perinfo.Country << endl;
    cout << "Monthly Salary: " << perinfo.MonthSalary << endl;
    cout << "Yearly Salary: " << perinfo.YearlySalary << endl;
    cout << "Gender: " << perinfo.Gender << endl;
    cout << "Married: " << perinfo.Married << endl;
    cout << "\n****************************\n";
}

// Exercise 1: Read and Print Multiple People's Information Using Structs and Reusable Procedures
void Exercise1()
{
    stperinfo perinfo1;
    proreadperinfo(perinfo1);
    cout << "information p1: " << endl;
    proprintperinfo(perinfo1);

    cout << "information p2: " << endl;
    stperinfo perinfo2;
    cin.ignore(1, '\n'); 
    proreadperinfo(perinfo2);
    proprintperinfo(perinfo2);

    cout << "information p3: " << endl;
    stperinfo perinfo3;
    cin.ignore(1, '\n'); 
    proreadperinfo(perinfo3);
    proprintperinfo(perinfo3);
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
