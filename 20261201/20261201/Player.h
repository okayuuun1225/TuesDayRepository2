#pragma once
#include<memory>

class Enemy;

class Player
{
private:
	std::shared_ptr<Enemy> target;
public:
	void SetTarget(std::shared_ptr<Enemy> enemy);
	void Attack();
	void ReleaseTarget();
};
