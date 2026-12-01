//GUESS A 3 LETTER PASSWORD:
#include <iostream>
using namespace std;

string ReadPassword(string Message)
{
	string Password = "";

	do {
		cout << Message;
		cin >> Password;

		cout << "\n";
	} while (Password.length() != 3);

	return Password;
}

void GuessPassword(string OriginalPassword)
{
	string PossiblePassword = "";
	int Trial = 0;

	for (int f = 65; f <= 90; f++)
	{
		for (int s = 65; s <= 90; s++)
		{
			for (int th = 65; th <= 90; th++)
			{
				PossiblePassword += char(f);
				PossiblePassword += char(s);
				PossiblePassword += char(th);

				Trial++;

				cout << "Trial [" << Trial << "]: " << PossiblePassword;

				if (Trial != 1000)
					cout << "\n";
				else
					cout << endl;

				if (OriginalPassword == PossiblePassword)
				{
					cout << "\nPassword is " << PossiblePassword;
					cout << "\nFound after " << Trial << " Trial(s)\n";
					return;
				}

				PossiblePassword = "";
			}
		}
	}
}

int main()
{
	GuessPassword(ReadPassword("Please enter a 3-letter password (All Capital): "));

	return 0;
}