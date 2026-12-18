#pragma once
#include <iostream>
#include <string>
using namespace std;

class Enemy
{
public:
	Enemy(string name, int hp);
	~Enemy();
	string getName();
	int getHp();
	void Draw();
	int Damage(int damage);
private:
	string name;
	int hp;
};

