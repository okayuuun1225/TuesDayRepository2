#pragma once
#include "Player.h"
class CPUPlayer : public Player
{
public:
	CPUPlayer(const std::string& name);
	bool ChooseAction(int card, int cardChips) override;
};
