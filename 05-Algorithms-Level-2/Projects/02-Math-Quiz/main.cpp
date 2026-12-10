//Project: Math Quiz Console Game.
//Description: Customizable Arithmetic Quiz (1-50 Questions) With Difficulty Levels, Mixed Operations, and Color Feedback.
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

enum enQuizLevels { Easy = 1, Medium = 2, Hard = 3, MixLevels = 4 };
enum enQuizOperationTypes { Addition = 1, Subtraction = 2, Multiplication = 3, Division = 4, MixTypes = 5 };

struct stOperationInputs
{
	short Number1 = 0;
	short Number2 = 0;
	char Operation = '+';
	int PlayerAnswer = 0;
	int RightAnswer = 0;
};

struct stQuizInfo
{
	short NumberOfQuestions = 0;
	short QuestionsCounter = 0;
	short RightAnswerPoints = 0;
	short WrongAnswerPoints = 0;
	enQuizLevels PlayerLevelChoice;
	enQuizOperationTypes PlayerOperationChoice;
};

short ReadShortNumber(string Message, short From, short To)
{
	short Number;

	do {
		cout << Message;
		cin >> Number;

		if (Number < From || Number > To)
			cout << "Invalid Number!\n";
	} while (Number < From || Number > To);

	return Number;
}

void ReadPlayerLevelChoice(stQuizInfo& QuizInfo)
{
	short PlayerChoice = 1;
	PlayerChoice = ReadShortNumber("What Level Do You Want? ", 1, 4);

	QuizInfo.PlayerLevelChoice = enQuizLevels(PlayerChoice);
}

void ReadPlayerOperationChoice(stQuizInfo& QuizInfo)
{
	short PlayerChoice;
	PlayerChoice = ReadShortNumber("What Type Of Operations? ", 1, 5);

	QuizInfo.PlayerOperationChoice = enQuizOperationTypes(PlayerChoice);
}

void PlayerChoicesTable(stQuizInfo& QuizInfo)
{
	cout << "---------------------------------------\n";
	cout << "     Levels\t|   Operation Types\n";
	cout << "---------------------------------------\n";
	cout << " - Easy   [1]\t| - Addition       [1]\n";
	cout << " - Medium [2]\t| - Subtraction    [2]\n";
	cout << " - Hard   [3]\t| - Multiplication [3]\n";
	cout << " - Mix    [4]\t| - Division       [4]\n";
	cout << "             \t| - Mix            [5]\n";
	cout << "---------------------------------------\n";
	ReadPlayerLevelChoice(QuizInfo);
	ReadPlayerOperationChoice(QuizInfo);
}

int GenerateRandomNumbers(short From, short To)
{
	int RandomNumber = rand() % (To - From + 1) + From;
	return RandomNumber;

}

short GenerateLevelNumber(stQuizInfo QuizInfo)
{
	switch (QuizInfo.PlayerLevelChoice)
	{
	case enQuizLevels::Easy:
		return GenerateRandomNumbers(1, 10);
	case enQuizLevels::Medium:
		return GenerateRandomNumbers(10, 100);
	case enQuizLevels::Hard:
		return GenerateRandomNumbers(100, 1000);
	case enQuizLevels::MixLevels:
		return GenerateRandomNumbers(1, 1000);
	default:
		return 0;
	}
}

//Passed By Value Intentionally So randomizing 'MixTypes' Doesn't Overwrite The Player's Original Choice
char GetOperationSymbol(stQuizInfo QuizInfo)
{
	if (QuizInfo.PlayerOperationChoice == enQuizOperationTypes::MixTypes)
		QuizInfo.PlayerOperationChoice = (enQuizOperationTypes)GenerateRandomNumbers(1, 4);

	switch (QuizInfo.PlayerOperationChoice)
	{
	case enQuizOperationTypes::Addition:
		return '+';
	case enQuizOperationTypes::Subtraction:
		return '-';
	case enQuizOperationTypes::Multiplication:
		return '*';
	case enQuizOperationTypes::Division:
		return '/';
	default:
		return ' ';
	}
}

void GenerateQuestion(stOperationInputs& OperationInputs, stQuizInfo& QuizInfo)
{
	OperationInputs.Number1 = GenerateLevelNumber(QuizInfo);
	OperationInputs.Number2 = GenerateLevelNumber(QuizInfo);
	OperationInputs.Operation = GetOperationSymbol(QuizInfo);
}

void ComputeResult(stOperationInputs& OperationInputs)
{
	switch (OperationInputs.Operation)
	{
	case '+':
		OperationInputs.RightAnswer = OperationInputs.Number1 + OperationInputs.Number2;
		break;
	case '-':
		OperationInputs.RightAnswer = OperationInputs.Number1 - OperationInputs.Number2;
		break;
	case '*':
		OperationInputs.RightAnswer = OperationInputs.Number1 * OperationInputs.Number2;
		break;
	case '/':
		OperationInputs.RightAnswer = OperationInputs.Number1 / OperationInputs.Number2;
		break;
	default:
		break;
	}

}

void ShowRightOrWrongAnswer(stOperationInputs OperationInputs)
{
	if (OperationInputs.PlayerAnswer == OperationInputs.RightAnswer)
	{
		system("color 2F");
		cout << ">> Right Answer!\n";
	}
	else
	{
		system("color 4F");
		cout << "\a";
		cout << ">> Wrong Answer!\n";
		cout << "The Right Answer Is " << OperationInputs.RightAnswer << "\n";
	}
}

void ShowOperation(stOperationInputs& OperationInputs)
{
	cout << OperationInputs.Number1 << "\n";
	cout << "\t" << OperationInputs.Operation << "\n";
	cout << OperationInputs.Number2 << "\n";
	cout << "__________\n";
	cin >> OperationInputs.PlayerAnswer;
	ShowRightOrWrongAnswer(OperationInputs);
}

string GetPassOrFailText(stQuizInfo QuizInfo)
{
	if (QuizInfo.RightAnswerPoints >= QuizInfo.WrongAnswerPoints)
		return "Pass :)";
	else
		return "Fail :(";
}

void UpdateQuizScore(stOperationInputs OperationInputs, stQuizInfo& QuizInfo)
{
	if (OperationInputs.PlayerAnswer == OperationInputs.RightAnswer)
		QuizInfo.RightAnswerPoints++;
	else
		QuizInfo.WrongAnswerPoints++;
}

string GetLevelName(stQuizInfo QuizInfo)
{
	switch (QuizInfo.PlayerLevelChoice)
	{
	case enQuizLevels::Easy:
		return "Easy";
	case enQuizLevels::Medium:
		return "Medium";
	case enQuizLevels::Hard:
		return "Hard";
	case enQuizLevels::MixLevels:
		return "Mix";
	default:
		return "";
	}
}

string GetOperationName(stQuizInfo QuizInfo)
{
	switch (QuizInfo.PlayerOperationChoice)
	{
	case enQuizOperationTypes::Addition:
		return "Addition";
	case enQuizOperationTypes::Subtraction:
		return "Subtraction";
	case enQuizOperationTypes::Multiplication:
		return "Multiplication";
	case enQuizOperationTypes::Division:
		return "Division";
	case enQuizOperationTypes::MixTypes:
		return "Mix";
	default:
		return "";
	}
}

void PrintFinalResult(stQuizInfo QuizInfo)
{
	//Pause Before Resetting Console Color So The Final Question's Feedback Stays Visible
	system("pause");
	system("color 07");

	cout << "\n*********************************\n";
	cout << "\t  Final Results\n";
	cout << "- Level: " << GetLevelName(QuizInfo) << "\n";
	cout << "- Operation Type: " << GetOperationName(QuizInfo) << "\n";
	cout << "- Right Answers: " << QuizInfo.RightAnswerPoints << "\n";
	cout << "- Wrong Answers: " << QuizInfo.WrongAnswerPoints << "\n";
	cout << ">> You " << GetPassOrFailText(QuizInfo) << "\n";
	cout << "*********************************\n";
}

void QuestionsLoop(stQuizInfo& QuizInfo)
{
	do {
		stOperationInputs OperationInputs;

		GenerateQuestion(OperationInputs, QuizInfo);

		cout << "\n";
		cout << "Question [" << QuizInfo.QuestionsCounter + 1 << "/" << QuizInfo.NumberOfQuestions << "]\n";
		ComputeResult(OperationInputs);
		ShowOperation(OperationInputs);
		UpdateQuizScore(OperationInputs, QuizInfo);

		QuizInfo.QuestionsCounter++;

	} while (QuizInfo.NumberOfQuestions != QuizInfo.QuestionsCounter);
}

void StartQuiz()
{
	bool PlayerChoice = 0;

	do {
		stQuizInfo QuizInfo;

		QuizInfo.NumberOfQuestions = ReadShortNumber("How Many Questions Do You Want (1 To 50)? ", 1, 50);

		PlayerChoicesTable(QuizInfo);
		QuestionsLoop(QuizInfo);
		PrintFinalResult(QuizInfo);

		PlayerChoice = ReadShortNumber("Do You Want To Continue? [0]: No - [1]: Yes ", 0, 1);
		system("cls");
	} while (PlayerChoice == 1);
}

int main()
{
	//Seed Random Number Generator Once At Program Startup
	srand((unsigned)time(NULL));

	StartQuiz();

	return 0;
}
