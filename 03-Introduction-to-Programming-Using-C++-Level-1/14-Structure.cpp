//STRUCTURE: Collect Information
#include <iostream>
using namespace std;

struct stwork
{
	string urwork;
	string worknumber;
};

struct stcontactinfo
{
	string phonenumber;
	string Email;
};

struct staddress
{
	string street;
	int buildingnumber;
	int floor;
	int apnumber;
};

struct perinfo
{
	string firstname;
	string lastname;
	int age;
	string city;
	string country;
	float MonthlySalary;
	float YearlySalary;
	char gender;
	bool ismarried;
	staddress address;
	stcontactinfo contactinfo;
	stwork work;
};

int main()
{

	perinfo personalinformation;

	cout << "Please enter your first name : ";
	cin >> personalinformation.firstname;
	cout << "Please enter your last name : ";
	cin >> personalinformation.lastname;
	cout << "Please enter your age : ";
	cin >> personalinformation.age;
	cout << "Please enter your city :";
	cin >> personalinformation.city;
	cout << "please enter your country : ";
	cin >> personalinformation.country;
	cout << "please enter your monthly salary : ";
	cin >> personalinformation.MonthlySalary;

	personalinformation.YearlySalary = personalinformation.MonthlySalary * 12;

	cout << "Please enter F if you are a female or M for male : ";
	cin >> personalinformation.gender;
	cout << "Are you married 1 for yes or 0 for no : ";
	cin >> personalinformation.ismarried;
	cout << "\n";

	cout << "please enter the name of the street where you live : ";
	cin >> personalinformation.address.street;
	cout << "Please enter the number of the bulding where you live : ";
	cin >> personalinformation.address.buildingnumber;
	cout << "Please enter in any floor your apartment is : ";
	cin >> personalinformation.address.floor;
	cout << "Please enter your apartmant number : ";
	cin >> personalinformation.address.apnumber;
	cout << "\n";

	cout << "What do you work? ";
	cin >> personalinformation.work.urwork;
	cout << "Please enter your work number : ";
	cin >> personalinformation.work.worknumber;
	cout << "\n";

	cout << "Finally, we need your contact information...\n";
	cout << "Please enter your phone number : ";
	cin >> personalinformation.contactinfo.phonenumber;
	cout << "Please enter your Email :";
	cin >> personalinformation.contactinfo.Email;
	cout << "\n\n\n";

	cout << "These are The personal information you've entered : " << "\n\n";
	cout << "Your full name : " << personalinformation.firstname << " " << personalinformation.lastname << "\n";
	cout << "your age : " << personalinformation.age << "\n";
	cout << "Your city : " << personalinformation.city << "\n";
	cout << "Your country : " << personalinformation.country << "\n";
	cout << "Your monthly salary : " << personalinformation.MonthlySalary << "\n";
	cout << "Your yearly salary : " << personalinformation.YearlySalary << "\n";
	cout << "Your gender is :" << personalinformation.gender << "\n";
	cout << "if you are mt7'oref : " << personalinformation.ismarried << "\n\n\n";

	cout << "These are The address information you've entered: " << "\n\n";
	cout << "The street name : " << personalinformation.address.street << "\n";
	cout << "The bulding number : " << personalinformation.address.buildingnumber << "\n";
	cout << "The floor : " << personalinformation.address.floor << "\n";
	cout << "The apartment number : " << personalinformation.address.apnumber << "\n\n\n";

	cout << "These are The work information you've entered : " << "\n\n";
	cout << "Your work is : " << personalinformation.work.urwork << "\n";
	cout << "The work number : " << personalinformation.work.worknumber << "\n\n\n";

	cout << "These are The contact information you've enterd :" << "\n\n";
	cout << "Your phone number is : " << personalinformation.contactinfo.phonenumber << "\n";
	cout << "Your Email is : " << personalinformation.contactinfo.Email << "\n\n\n";

	cout << "Just, thanks for your time :) " << "\n";

	return 0;
}