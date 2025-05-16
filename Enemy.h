#pragma once
#include <iostream>
#include <stdio.h>

enum phase
{
	PHASE_APPROACH,   // 接近
	PHASE_WITHDRAWAL, // 離脱
	PHASE_ATTACK,	  // 攻撃
};

class Enemy
{
public:
	// コンストラクタ
	Enemy();

	// デストラクタ
	~Enemy();

	// 更新
	void Update();

	// 描画
	void Draw();

	// 接近
	void Approach();

	// 離脱
	void Withdrawal();

	// 攻撃
	void Attack();


private:
	// メンバ関数ポインタ
	static void (Enemy::* enemyMove[])();

	// 現在のフェーズ
	phase phase_;
};

