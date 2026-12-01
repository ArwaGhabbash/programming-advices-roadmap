//ENCYPT AND DECRYPT TEXT:
#include <iostream>
#include <string>
using namespace std;

string ReadText(string Message)
{
	string Text = "";

	cout << Message;
	getline(cin, Text);

	cout << "\n";

	return Text;
}

short ReadEncryptionKey(string Message)
{
	short EncryptionKey = 0;
	do {
		cout << Message;
		cin >> EncryptionKey;

		cout << "\n";
	} while (EncryptionKey < 1 || EncryptionKey > 9);

	return EncryptionKey;
} //Can Be Const

string Encryption(string Text,short EncryptionKey)
{
	string EncryptedText = "";

	for (int i = 0; i < Text.length(); i++)
	{
		EncryptedText += char(int(Text[i]) + EncryptionKey);
	}

	return EncryptedText;
}

string Decryption(string EncryptedText, short EncryptionKey) //Arwa ckyc
{
	string Decryption = "";

	for (int i = 0; i < EncryptedText.length(); i++)
	{
		Decryption += char(int(EncryptedText[i]) - EncryptionKey);
	}

	return Decryption;
}

void Print(string Message, string Name)
{
	cout << Message << Name << "\n";
}

int main()
{
	string Text = ReadText("please enter your name: ");
	short EncryptionKey = ReadEncryptionKey("Please enter the encryption key (from 1 to 9): ");
	string EncryptedText = Encryption(Text, EncryptionKey);
	string DecryptedText = Decryption(EncryptedText, EncryptionKey);

	Print("Text Before Encryption: ", Text);
	Print("Text After Encryption: ", EncryptedText);
	Print("Text After Decryption: ", DecryptedText);

	return 0;
}