#include "Enemy.h"
#include <iostream>
using namespace std;

Enemy::Enemy(const string& name, int hp) :name(name), hp(hp)
{
	cout << name << "が生成されました。" <<endl;
}

Enemy::~Enemy()
{
	cout << name << "が破棄されました" << endl;
}

void Enemy::Display() const
{
	cout << "名前: " << name << endl;
	cout << "HP: " << hp << endl;
}

void Enemy::TakeDamage(int damage)
{
	hp -= damage;

	if (hp <= 0)
	{
		hp = 0;
	}

	cout << name << "は" << damage << "ダメージ受けた" << endl;

	cout << "残りHP:" << hp << endl;
}

int Enemy::GetHp() const
{
	return hp;
}

const string& Enemy::GetName() const
{
	return name;
}