#include "HumanPlayer.h"
#include <iostream>
#include <limits>
using namespace std;

HumanPlayer::HumanPlayer(const string& name) : Player(name) {}
bool HumanPlayer::ChooseAction(int, int)
{
	while (true)
	{
		cout << "1: カードを取る  0: チップを支払う > ";
		int choice;
		if (cin >> choice)
		{
			if (choice == 1)
			{
				return true;
			}
			if (choice == 0)
			{
				return false;
			}
		}
		else
		{
			if (cin.eof() || cin.bad())
			{
				return true;
			}
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
		cout << "1か0を入力してください。" << endl;
	}
}
