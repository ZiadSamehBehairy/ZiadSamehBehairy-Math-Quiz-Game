#include <iostream>   
#include <cstdlib>    
#include <ctime>      
#include <string>
using namespace std;

enum enFinalResult { Pass = 1, Fail = 2 };
enum enQuestionsLevel { Easy = 1, Med = 2, Hard = 3, MixLevel = 4 };
enum enQuestionType { Add = 1, Sub = 2, Mul = 3, Div = 4, Mix = 5 };

struct stQuestionInfo
{
	short QuestionNum;
	enQuestionsLevel QuestionsLevel;
	enQuestionType QuestionType;
};
struct stFinalQuestionInfo
{
	short QuestionNum;
	enQuestionsLevel QuestionsLevel;
	char QuestionType;
	short RightAnswers;
	short WrongAnswers;
	enFinalResult FinalResult;
};
struct stFromTo
{
	short From;
	short To;
};

int RandomNumberFromTo(int From, int To)
{

	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}
int ReadPositiveNumberFromTo(string Message, int From, int To)
{
	int Num;

	do {
		cout << Message << endl;
		cin >> Num;

		if (Num < From || Num > To)
			cout << "Wrong number!\n\n";

	} while (Num < From || Num > To);

	return Num;
}

stQuestionInfo ReadQuestionInfo()
{
	stQuestionInfo QuestionInfo;
	QuestionInfo.QuestionNum = ReadPositiveNumberFromTo("How many questions do you want to answer? [From = 1, To = 10]", 1, 10);
	QuestionInfo.QuestionsLevel = enQuestionsLevel(ReadPositiveNumberFromTo("Enter question Level? [Easy = 1, Med = 2, Hard = 3, Mix = 4]", 1, 4));
	QuestionInfo.QuestionType = enQuestionType(ReadPositiveNumberFromTo("Enter operation type? [Add = 1, Sub = 2, Mul = 3, Div = 4, Mix = 5]", 1, 5));

	return QuestionInfo;
}

stFromTo GetQuestionsLevel(enQuestionsLevel QuestionInfo)
{
	switch (QuestionInfo)
	{
	case 1:return { 1, 10 };
	case 2:return { 10, 100 };
	case 3:return { 100, 1000 };
	case 4:return { 1, 1000 };
	}
}

char GetOperationType(enQuestionType QuestionInfo)
{
	switch (QuestionInfo)
	{
	case 1:return '+';
	case 2:return '-';
	case 3:return '*';
	case 4:return '/';
	case 5:return '#';
	}
}

void Operations(int From, int To, char QuestionType, short& RightAnswers, short& WrongAnswers)
{
	int Num1 = RandomNumberFromTo(From, To), Num2 = RandomNumberFromTo(From, To), YourQuestion = 0;
	string MixOperations = "+-*/";
	char OperationsFromMixOperations = MixOperations[RandomNumberFromTo(0, 3)];

	switch (QuestionType)
	{
	case '+':cout << Num1 << " + " << Num2 << " = \n"; break;
	case '-':cout << Num1 << " - " << Num2 << " = \n"; break;
	case '*':cout << Num1 << " * " << Num2 << " = \n"; break;
	case '/':cout << Num1 << " / " << Num2 << " = \n"; break;
	case '#':cout << Num1 << " " << OperationsFromMixOperations << " " << Num2 << " = \n"; break;
	}

	cout << "_______________________________\n";
	cin >> YourQuestion;

	switch (QuestionType)
	{
	case '+':if (YourQuestion == (Num1 + Num2))
	{
		system("color 2F");
		cout << "Right answer :-)\n\n";
		RightAnswers++;
	}
			else
	{
		system("color 4F");
		cout << "Wrong answer :-(\n\n";
		WrongAnswers++;
	}; break;
	case '-':if (YourQuestion == (Num1 - Num2))
	{
		system("color 2F");
		cout << "Right answer :-)\n\n";
		RightAnswers++;
	}
			else
	{
		system("color 4F");
		cout << "Wrong answer :-(\n\n";
		WrongAnswers++;
	}; break;
	case '*':if (YourQuestion == (Num1 * Num2))
	{
		system("color 2F");
		cout << "Right answer :-)\n\n";
		RightAnswers++;
	}
			else
	{
		system("color 4F");
		cout << "Wrong answer :-(\n\n";
		WrongAnswers++;
	}; break;
	case '/':if (YourQuestion == (Num1 / Num2))
	{
		system("color 2F");
		cout << "Right answer :-)\n\n";
		RightAnswers++;
	}
			else
	{
		system("color 4F");
		cout << "Wrong answer :-(\n\n";
		WrongAnswers++;
	}; break;
	case '#':switch (OperationsFromMixOperations)
	{
	case '+':if (YourQuestion == (Num1 + Num2))
	{
		system("color 2F");
		cout << "Right answer :-)\n\n";
		RightAnswers++;
	}
			else
	{
		system("color 4F");
		cout << "Wrong answer :-(\n\n";
		WrongAnswers++;
	}; break;
	case '-':if (YourQuestion == (Num1 - Num2))
	{
		system("color 2F");
		cout << "Right answer :-)\n\n";
		RightAnswers++;
	}
			else
	{
		system("color 4F");
		cout << "Wrong answer :-(\n\n";
		WrongAnswers++;
	}; break;
	case '*':if (YourQuestion == (Num1 * Num2))
	{
		system("color 2F");
		cout << "Right answer :-)\n\n";
		RightAnswers++;
	}
			else
	{
		system("color 4F");
		cout << "Wrong answer :-(\n\n";
		WrongAnswers++;
	}; break;
	case '/':if (YourQuestion == (Num1 / Num2))
	{
		system("color 2F");
		cout << "Right answer :-)\n\n";
		RightAnswers++;
	}
			else
	{
		system("color 4F");
		cout << "Wrong answer :-(\n\n";
		WrongAnswers++;
	}; break;
	}
	}
}

enFinalResult HowWin(short RightAnswers, short WrongAnswers)
{
	if (RightAnswers > WrongAnswers)
		return enFinalResult::Pass;
	else
		return enFinalResult::Fail;
}

void PrintFinalResult(stFinalQuestionInfo FinalQuestionInfo)
{

	string FinalResult[2] = { "Pass","Fail" };
	string QuestionsLevel[4] = { "Easy","Med","Hard","Mix" };
	string QuestionType;
	switch (FinalQuestionInfo.QuestionType)
	{
	case '+': QuestionType = "Add"; break;
	case '-': QuestionType = "Sub"; break;
	case '*': QuestionType = "Mul"; break;
	case '/': QuestionType = "Div"; break;
	case '#': QuestionType = "Mix"; break;
	}

	cout << "_____________________________________________________\n"
		<< "\t\t Final result is :" << FinalResult[HowWin(FinalQuestionInfo.RightAnswers, FinalQuestionInfo.WrongAnswers) - 1]
		<< "\n_____________________________________________________\n"
		<< "Number of Question = " << FinalQuestionInfo.QuestionNum << "\n"
		<< "Question level = " << QuestionsLevel[FinalQuestionInfo.QuestionsLevel - 1] << "\n"
		<< "Operation = " << QuestionType << "\n"
		<< "Number of righr answer " << FinalQuestionInfo.RightAnswers << "\n"
		<< "Number of wrong answer " << FinalQuestionInfo.WrongAnswers << endl;
}

void GamePlay(int From, int To, char QuestionType, short QuestionNum, enQuestionsLevel QuestionsLevel)
{
	stFinalQuestionInfo FinalQuestionInfo;
	FinalQuestionInfo.QuestionNum = QuestionNum;
	FinalQuestionInfo.QuestionType = QuestionType;
	FinalQuestionInfo.QuestionsLevel = QuestionsLevel;
	FinalQuestionInfo.RightAnswers = 0;
	FinalQuestionInfo.WrongAnswers = 0;

	for (int i = 1; i <= QuestionNum; i++)
	{
		Operations(From, To, QuestionType, FinalQuestionInfo.RightAnswers, FinalQuestionInfo.WrongAnswers);
	}

	PrintFinalResult(FinalQuestionInfo);
}

void FinalResult()
{
	short PlayAgain = 1;

	do {
		system("cls");

		stQuestionInfo QuestionInfo = ReadQuestionInfo();
		stFromTo QuestionsLevel = GetQuestionsLevel(QuestionInfo.QuestionsLevel);
		char QuestionType = GetOperationType(QuestionInfo.QuestionType);

		GamePlay(QuestionsLevel.From, QuestionsLevel.To, QuestionType, QuestionInfo.QuestionNum, QuestionInfo.QuestionsLevel);

		PlayAgain = ReadPositiveNumberFromTo("Play again [Yes = 1, No = 0]?", 0, 1);

	} while (PlayAgain == 1);
}

int main()
{
	srand((unsigned)time(NULL));

	FinalResult();

	return 0;
}