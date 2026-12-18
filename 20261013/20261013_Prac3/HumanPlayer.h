#pragma once
#include "Player.h"
class HumanPlayer : public Player
{
public:
	HumanPlayer(const std::string& name);
	bool ChooseAction(int card, int cardChips) override;
};
