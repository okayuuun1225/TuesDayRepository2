#pragma once
#include<vector>
#include<memory>

class Enemy;

class EnemyManager
{
private:
	std::vector<std::shared_ptr<Enemy>> enemies;

public:
	EnemyManager();
	~EnemyManager();

	void CreateEnemies();

	void DisplayEnemies() const;

	std::shared_ptr<Enemy> GetEnemy(int enemyNumber) const;

	void RemoveDeadEnemies();

	bool IsAllDead() const;
};

