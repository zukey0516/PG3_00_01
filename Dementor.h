#pragma once
#include "DeathEater.h"

class Dementor :public DeathEater
{
public:
	// コンストラクタ
	Dementor() {};

	// デストラクタ
	~Dementor() override {};

	// 攻撃関数
	void Attack(const char* name) override { printf("%sの攻撃!\n", name); };
};

