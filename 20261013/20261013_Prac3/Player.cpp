#include "Player.h"
#include <algorithm>
#include <iostream>
using namespace std;

Player::Player(const string& name) : name(name) {}

bool Player::PayChip()
{
	if (chips <= 0)
	{
		return false;
	}
	chips--;
	return true;
}

void Player::TakeCard(int card, int cardChips)
{
	cards.push_back(card);
	chips += cardChips;
}

int Player::CalculateScore() const
{
	//元の手札を変更せず、コピーを昇順に並べる
	vector<int> sorted = cards;
	sort(sorted.begin(), sorted.end());
	int score = 0;
	for (int i = 0; i < static_cast<int>(sorted.size()); i++)
	{
		//連続するグループの最初の数字だけ加算する
		if (i == 0 || sorted[i] != sorted[i - 1] + 1)
		{
			score += sorted[i];
		}
	}
	return score - chips;
}

int Player::GetChips() const
{
	return chips;
}
string Player::GetName() const
{
	return name;
}
bool Player::HasCard(int card) const
{
	return find(cards.begin(), cards.end(), card) != cards.end();
}
void Player::Display() const
{
	cout << name << " チップ:" << chips << " カード:";
	vector<int> sorted = cards;
	sort(sorted.begin(), sorted.end());
	for (int card : sorted)
	{
		cout << card << " ";
	}
	cout << endl;
}
