#include "Player.h"
#include "Enemy.h"
#include "Config.h"

void Player::SetTarget(std::shared_ptr<Enemy> enemy)
{
	target = enemy;
}

void Player::Attack()
{
	if (target != nullptr)
	{
		target->TakeDamage(Config::PLAYERDAMAGE);
	}
}

void Player::ReleaseTarget()
{
	//攻撃対象を手放す
	target.reset();
}
