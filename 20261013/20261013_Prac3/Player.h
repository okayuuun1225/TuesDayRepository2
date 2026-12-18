#pragma once
#include <string>
#include <vector>

class Player
{
private:
	std::string name;
	int chips = 11;
	std::vector<int> cards;
public:
	Player(const std::string& name);
	virtual ~Player() = default;
	//trueならカードを取る、falseならチップを支払う
	virtual bool ChooseAction(int card, int cardChips) = 0;
	bool PayChip();
	void TakeCard(int card, int cardChips);
	int CalculateScore() const;
	int GetChips() const;
	std::string GetName() const;
	void Display() const;
	bool HasCard(int card) const;
};
