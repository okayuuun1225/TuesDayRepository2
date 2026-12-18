#pragma once
#include "HumanPlayer.h"
#include "CPUPlayer.h"
#include <vector>
#include <array>

class Game
{
private:
	std::vector<int> deck;
	HumanPlayer human{"あなた"};
	CPUPlayer cpu1{"CPU1"};
	CPUPlayer cpu2{"CPU2"};
	std::array<Player*, 3> players = {&human, &cpu1, &cpu2};
	int turn = 0;
	void Initialize();
	void ShowResult() const;
public:
	void Update();
};
