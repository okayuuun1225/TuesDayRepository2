#include "Game.h"
#include "HumanPlayer.h"
#include "CPUPlayer.h"
#include <algorithm>
#include <random>
#include <iostream>
#include <limits>
using namespace std;

void Game::Initialize()
{
	deck.clear();
	human = HumanPlayer("あなた");
	cpu1 = CPUPlayer("CPU1");
	cpu2 = CPUPlayer("CPU2");
	turn = 0;
	for (int i = 3; i <= 35; i++)
	{
		deck.push_back(i);
	}
	random_device rd;
	mt19937 engine(rd());
	shuffle(deck.begin(), deck.end(), engine);
	deck.resize(24);
}
void Game::Update()
{
	Initialize();
	while (!deck.empty())
	{
		int card = deck.back();
		deck.pop_back();
		int cardChips = 0;
		while (true)
		{
			cout << "\n残りカード:" << deck.size() + 1
				<< " 公開カード:" << card << " 置かれたチップ:" << cardChips << endl;
			for (Player* player : players)
			{
				player->Display();
			}
			Player* player = players[turn];
			cout << player->GetName() << "の手番" << endl;
			//チップが0枚なら強制取得。種類による分岐はしない
			if (player->GetChips() == 0 || player->ChooseAction(card, cardChips))
			{
				player->TakeCard(card, cardChips);
				cout << player->GetName() << "がカードを取得しました。" << endl;
				//カードを取った人が次のカードの最初の手番になる
				break;
			}
			if (player->PayChip())
			{
				cardChips++;
				cout << player->GetName() << "がチップを支払いました。" << endl;
				turn = (turn + 1) % static_cast<int>(players.size());
			}
		}
	}
	ShowResult();
}
void Game::ShowResult() const
{
	cout << "\n--- 結果 ---" << endl;
	int best = numeric_limits<int>::max();
	for (Player* player : players)
	{
		player->Display();
		int score = player->CalculateScore();
		cout << "得点:" << score << endl;
		if (score < best)
		{
			best = score;
		}
	}
	for (Player* player : players)
	{
		if (player->CalculateScore() == best)
		{
			cout << "勝者:" << player->GetName() << endl;
		}
	}
}
