#include"Enemy.h"
#include <iostream>
#include<vector>
#include<cstdlib>
#include<ctime>
#include<limits>
using namespace std;
//定数
const int HP_MAX = 70;
const int HP_MIN = 30;
const int INDEX = 3;
const int DAMAGE_MIN = 20;
const int DAMAGE_MAX = 90;

int main(void)
{

	/*Enemy enemy1(100);
	Enemy enemy2(200);
	*///enemy1.ShowStatus();
	//enemy2.ShowStatus();
	//乱数の初期化
	srand((unsigned int)time(NULL));
	vector<Enemy> enemies;

	for (int i = 0; i < INDEX; i++)
	{
		int num = rand() % HP_MAX + HP_MIN;
		enemies.push_back(Enemy(num));
	}
	//enemies.push_back(Enemy(100));
	//enemies.push_back(Enemy(200));
	//enemies.push_back(Enemy(300));
	//enemies.push_back(Enemy(80));
	//enemies.push_back(Enemy(250));

	//登録した内容を見てましょう
	for (const Enemy& enemy: enemies)
	{
		enemy.ShowStatus();
	}

	cout << "敵の数は" << enemies.size() << endl;

	//攻撃する敵を選択
	int number;
	while (true)
	{
		cout << "攻撃する敵の番号(1～3):";
		if (!(cin >> number))
		{
			if (cin.eof())
			{
				return 0;
			}
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}
		if (number >= 1 && number <= INDEX)
		{
			break;
		}
	}

	int damage = rand() % (DAMAGE_MAX - DAMAGE_MIN + 1) + DAMAGE_MIN;
	enemies[number - 1].Damage(damage);
	cout << damage << "ダメージ！" << endl;

	//ダメージを受けた後のHP
	for (const Enemy& enemy : enemies)
	{
		enemy.ShowStatus();
	}

	//HPが0以下の敵を削除
	for (int i = 0; i < static_cast<int>(enemies.size());)
	{
		if (enemies[i].GetHp() <= 0)
		{
			enemies.erase(enemies.begin() + i);
		}
		else
		{
			i++;
		}
	}

	cout << "残った敵" << endl;
	for (const Enemy& enemy : enemies)
	{
		enemy.ShowStatus();
	}
	cout << "敵の数は" << enemies.size() << endl;

	return 0;
}