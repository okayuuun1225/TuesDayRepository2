#include "Enemy.h"

Enemy::Enemy(string name, int hp)
{

}

Enemy::~Enemy()
{

}

int Enemy::Damage(int damage)
{
	hp -= damage;

	if (hp < 0)
	{
		hp = 0;
	}

	cout << name << "は" << damage << "のダメージを受けました。" << endl;
}

void Enemy::Draw()
{

}