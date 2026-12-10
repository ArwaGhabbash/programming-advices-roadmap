//FOR LOOP WITH ARRAY OF STRUCTS
#include <iostream>
#include <string>
using namespace std;

struct stContactInfo
{
    string Email;
    string PhoneNum;
};

struct stPersonalInfo
{
    string FirstName;
    string LastName;
    short Age;
    stContactInfo ContactInfo;
};

// Helper: Read a single person's info
void ReadPersonalInfo(stPersonalInfo& PersonalInfo)
{
    cout << "Please enter the first name: \n";
    cin >> PersonalInfo.FirstName;
    cout << "Please enter the last name: \n";
    cin >> PersonalInfo.LastName;
    cout << "Please enter the age: \n";
    cin >> PersonalInfo.Age;
    cout << "Please enter the e-mail: \n";
    cin >> PersonalInfo.ContactInfo.Email;
    cout << "Please enter the phone number: \n";
    cin >> PersonalInfo.ContactInfo.PhoneNum;
}

// Helper: Print a single person's info
void PrintPersonalInfo(stPersonalInfo PersonalInfo)
{
    cout << "************************************\n";
    cout << "First name: " << PersonalInfo.FirstName << endl;
    cout << "Last name: " << PersonalInfo.LastName << endl;
    cout << "Age: " << PersonalInfo.Age << endl;
    cout << "Now your contact information...\n";
    cout << "Phone number: " << PersonalInfo.ContactInfo.PhoneNum << endl;
    cout << "Email: " << PersonalInfo.ContactInfo.Email << endl;
    cout << "************************************\n";
}

// Helper: Read N persons into the array using a for loop
void ReadPersons(stPersonalInfo Person[20], int& NumOfPersons)
{
    NumOfPersons = 1;
    cout << "How many persons will you acess? \n";
    cin >> NumOfPersons;
    for (int i = 0; i <= NumOfPersons - 1; i++)
    {
        cout << "Please entre person [" << i + 1 << "] info: " << endl;
        ReadPersonalInfo(Person[i]);
        cout << endl;
    }
}

// Helper: Print N persons from the array using a for loop
void PrintPersons(stPersonalInfo Person[20], int NumOfPersons)
{
    for (int i = 0; i <= NumOfPersons - 1; i++)
    {
        cout << "Person [" << i + 1 << "] info: " << endl;
        PrintPersonalInfo(Person[i]);
    }
}

// Exercise 1: Read and Print Dynamic Number of People Using For Loops and Struct Arrays
void Exercise1()
{
    stPersonalInfo Person[20];
    int NumOfPersons = 1;
    ReadPersons(Person, NumOfPersons);
    PrintPersons(Person, NumOfPersons);
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
