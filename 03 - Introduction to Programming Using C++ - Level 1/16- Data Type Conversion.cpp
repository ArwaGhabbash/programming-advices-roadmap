// DATA TYPE CONVERSION
#include <iostream>
#include <string>
using namespace std;

// Exercise 1: Convert Between Strings and Numbers
void Exercise1()
{
    string num = "43.22";
    double num1 = stod(num); //43.22
    cout << num1 << endl;
    float num2 = stof(num); //43.22
    cout << num2 << endl;
    int num3 = stoi(num); //43
    cout << num3 << endl;

    int numm = 20;
    string numm1 = to_string(numm); //"20"
    cout << numm1 << endl;

    double nnum = 33.5;
    string nnum1 = to_string(nnum); //"33.5"
    cout << nnum1 << endl;

    float nuum = 55.23;
    string nuum1 = to_string(nuum); //"55.23"
    cout << nuum1 << endl;
    int nuum2 = nuum; //55
    cout << nuum2 << endl;
    int nuum3 = int(nuum);
    cout << nuum3 << endl; //55
    int nuum4 = int(nuum);
    cout << nuum4 << endl; //55
}

int main()
{
    cout << "**Exercise 1:\n";
    Exercise1();
    cout << "\n\n";

    return 0;
}
