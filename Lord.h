#pragma once
#include "DeathEater.h"

class Lord :public DeathEater
{
public:
	// コンストラクタ
	Lord() {};

	// デストラクタ
	~Lord()override {};

	// 攻撃関数
	void Attack(const char* name) override { printf("%sの攻撃!\n", name); };
};

