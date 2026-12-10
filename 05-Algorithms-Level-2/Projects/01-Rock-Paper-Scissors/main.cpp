//Project: Rock Paper Scissors Console Game.
//Description: Multi Round Console Game (1-20 Rounds) With Score Tracking And Color Feedback.
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

enum enGameChoices { Rock = 1, Paper = 2, Scissor = 3 };
enum enGameResults { Tie = 0, PlayerWin = 1, ComputerWin = 2 };

struct stPoints
{
	short PlayerPoints = 0;
	short ComputerPoints = 0;
	short TiePoints = 0;
};

struct stRoundInfo
{
	short NumberOfRounds = 0;
	short RoundsCounter = 0;
	enGameChoices PlayerChoice;
	enGameChoices ComputerChoice;
	enGameResults RoundResult;
};

short ReadShortNumber(string Message, short From, short To)
{
	short Number = 0;

	do {
		cout << Message;
		cin >> Number;

		if (Number < From || Number > To)
			cout << "\nInvalid Number!\n";

	} while (Number < From || Number > To);

	return Number;
}

void PrintPlayerChoicesTable()
{
	cout << "--------------\n";
	cout << "- ROCK    [1]\n";
	cout << "- PAPER   [2]\n";
	cout << "- SCISSOR [3]\n";
	cout << "--------------\n";
	cout << "What's Your Choice? ";
}

enGameChoices ReadPlayerChoice()
{
	PrintPlayerChoicesTable();

	short PChoice = ReadShortNumber("", 1, 3);

	enGameChoices PlayerChoice;
	PlayerChoice = (enGameChoices)PChoice;

	return PlayerChoice;
}

short GenerateRandomNumber(short From, short To)
{
	return rand() % (To - From + 1) + From;
}

enGameChoices GenerateComputerChoice()
{
	enGameChoices RandomChoice;
	RandomChoice = enGameChoices(GenerateRandomNumber(1, 3));

	return RandomChoice;
}

enGameResults ComputeRoundResult(stRoundInfo RoundInfo)
{
	if (RoundInfo.PlayerChoice == RoundInfo.ComputerChoice)
		return enGameResults::Tie;

	if (RoundInfo.PlayerChoice == enGameChoices::Rock)
	{
		if (RoundInfo.ComputerChoice == enGameChoices::Paper)
			return enGameResults::ComputerWin;
		else
			return enGameResults::PlayerWin;
	}

	if (RoundInfo.PlayerChoice == enGameChoices::Paper)
	{
		if (RoundInfo.ComputerChoice == enGameChoices::Scissor)
			return enGameResults::ComputerWin;
		else
			return enGameResults::PlayerWin;
	}

	if (RoundInfo.PlayerChoice == enGameChoices::Scissor)
	{
		if (RoundInfo.ComputerChoice == enGameChoices::Rock)
			return enGameResults::ComputerWin;
		else
			return enGameResults::PlayerWin;
	}

	return enGameResults::Tie;;
}

string GetChoiceName(enGameChoices Choice)
{
	switch (Choice)
	{
	case enGameChoices::Rock:
		return "Rock";
	case enGameChoices::Paper:
		return "Paper";
	case enGameChoices::Scissor:
		return "Scissor";
	default:
		return "";
	}
}

string GetRoundResult(stRoundInfo RoundInfo)
{
	switch (RoundInfo.RoundResult) {
	case enGameResults::Tie:
		system("color 6F");
		return "Tie";
	case enGameResults::PlayerWin:
		system("color 2F");
		return "Point To The Player";
	case enGameResults::ComputerWin:
		system("color 4F");
		cout << "\a";
		return "Point To The Computer";
	default:
		return "";
	}
}

void PrintRoundResults(stRoundInfo RoundInfo)
{
	cout << "\n> You chose: (" << GetChoiceName(RoundInfo.PlayerChoice) << ")\n";
	cout << "> Computer:  (" << GetChoiceName(RoundInfo.ComputerChoice) << ")\n";
	cout << ">> " << GetRoundResult(RoundInfo);
	cout << "\n\n";
}

void ComputePoints(stRoundInfo RoundInfo, stPoints& Points)
{
	switch (RoundInfo.RoundResult) {
	case enGameResults::PlayerWin:
		Points.PlayerPoints++;
		break;
	case enGameResults::ComputerWin:
		Points.ComputerPoints++;
		break;
	case enGameResults::Tie:
		Points.TiePoints++;
		break;
	}
}

string ComputeFinalWinner(stPoints Points)
{
	if (Points.PlayerPoints > Points.ComputerPoints)
		return "You Won!";
	else if (Points.PlayerPoints < Points.ComputerPoints)
		return "You Lost!";
	else
		return "No One Won, End with Tie!";
}

void PrintGameResults(stPoints Points, stRoundInfo RoundInfo)
{
	//Pause Before Resetting Console Color So The Final Round's Result Stays Visible
	system("pause");
	system("color 07");

	cout << "\n*************************";
	cout << "\n\tGAME OVER!\t\n";
	cout << "*************************\n";
	cout << "Game Rounds: " << RoundInfo.RoundsCounter << "\n";
	cout << "Computer's Points: " << Points.ComputerPoints << "\n";
	cout << "Player's Points: " << Points.PlayerPoints << "\n";
	cout << "Tie's Points: " << Points.TiePoints << "\n";
	cout << "*************************" << "\n";
	cout << ComputeFinalWinner(Points) << "\n\n";
}

void PlayGameRounds(stRoundInfo& RoundInfo, stPoints& Points)
{
	do {
		cout << "--------------\n";
		cout << "- Round " << RoundInfo.RoundsCounter + 1 << "\n";
		RoundInfo.PlayerChoice = ReadPlayerChoice();
		RoundInfo.ComputerChoice = GenerateComputerChoice();
		RoundInfo.RoundResult = ComputeRoundResult(RoundInfo);
		ComputePoints(RoundInfo, Points);

		RoundInfo.RoundsCounter++;
		PrintRoundResults(RoundInfo);
	} while (RoundInfo.RoundsCounter != RoundInfo.NumberOfRounds);
}

void StartGame()
{
	short PlayerGameChoice = 2;

	do {
		stPoints Points;
		stRoundInfo RoundInfo;

		RoundInfo.NumberOfRounds = ReadShortNumber("How Many Rounds Do You Want To Play?\n(You have 'till 20 rounds in one game): ", 1, 20);
		cout << "\n\nOkay Let's See Who Is Gonna Win! " << RoundInfo.NumberOfRounds << " Rounds Start Now!\n";

		PlayGameRounds(RoundInfo, Points);
		PrintGameResults(Points, RoundInfo);

		cout << "Do You Wanna Play Another Round?\n";
		PlayerGameChoice = ReadShortNumber("If Yes Answer With 1\nIf No Answer With 2: ", 1, 2);

		system("cls");

	} while (PlayerGameChoice == 1);
}

int main()
{
	//Seed Random Number Generator Once At Program Startup
	srand((unsigned)time(NULL));

	StartGame();

	return 0;
}
