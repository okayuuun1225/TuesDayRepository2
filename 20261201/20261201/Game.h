#pragma once
#include "EnemyManager.h"
#include "Player.h"
class Game
{
private:
	EnemyManager enemyManager;
	Player player;
public:
	void Run();
};

