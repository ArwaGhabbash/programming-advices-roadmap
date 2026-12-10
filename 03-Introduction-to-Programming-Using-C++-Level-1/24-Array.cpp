//ARRAY
#include <iostream>
#include <string>
using namespace std;

struct stContactInfo
{
    string PhoneNum;
    string Email;
};

struct stInfo
{
    string FirstName;
    string LastName;
    short Age;
    string City;
    stContactInfo ContactInfo;
};

// Helper: Read a single person's info
void proreadInfo(stInfo& Info)
{
    cout << "Please enter your first name: " << endl;
    cin >> Info.FirstName;
    cout << "Please enter your last name: " << endl;
    cin >> Info.LastName;
    cout << "Please enter your age: " << endl;
    cin >> Info.Age;
    cout << "Please enter your city: " << endl;
    cin >> Info.City;
    cout << "Please enter your phone number: " << endl;
    cin >> Info.ContactInfo.PhoneNum;
    cout << "Please enter your email: " << endl;
    cin >> Info.ContactInfo.Email;
}

// Helper: Print a single person's info
void proprintInfo(stInfo Info)
{
    cout << "************************************\n";
    cout << Info.FirstName << endl;
    cout << Info.LastName << endl;
    cout << Info.Age << endl;
    cout << Info.City << endl;
    cout << "Now your contact information...\n";
    cout << Info.ContactInfo.PhoneNum << endl;
    cout << Info.ContactInfo.Email << endl;
    cout << "************************************\n";
}

// Helper: Read an array of two people
void proreadPersonInfo(stInfo Person[])
{
    proreadInfo(Person[0]);
    proreadInfo(Person[1]);
}

// Helper: Print an array of two people
void proprintPersonInfo(stInfo Person[])
{
    proprintInfo(Person[0]);
    proprintInfo(Person[1]);
}

// Exercise 1: Store and Display Multiple People Using an Array of Nested Structs
void Exercise1()
{
    stInfo Person[2];
    proreadPersonInfo(Person);
    proprintPersonInfo(Person);
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
