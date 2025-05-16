#include "Enemy.h"

void (Enemy::* Enemy::enemyMove[])() = 
{ 
	&Enemy::Approach,   // 要素番号0
	&Enemy::Withdrawal, // 要素番号1
	&Enemy::Attack      // 要素番号2
};

Enemy::Enemy()
{
	phase_ = PHASE_APPROACH; // 初期状態を設定
}

Enemy::~Enemy()
{
}

void Enemy::Update()
{
	for(int i= 0; i < 3; i++)
	{
		(this->*enemyMove[static_cast<size_t>(phase_)])();
	}
	
}

void Enemy::Draw()
{
}

void Enemy::Approach()
{
	printf("接近\n");
	phase_ = PHASE_WITHDRAWAL; // 次の状態に遷移
}

void Enemy::Withdrawal()
{
	printf("離脱\n");
	phase_ = PHASE_ATTACK; // 次の状態に遷移
}

void Enemy::Attack()
{
	printf("攻撃\n");
	phase_ = PHASE_APPROACH; // 次の状態に遷移
}
