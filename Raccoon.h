#pragma once
#include "Animal.h"
#include <stdio.h>

class Raccoon : public Animal
{
public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	Raccoon() {}

	/// <summary>
	/// デストラクタ
	/// </summary>
	~Raccoon()override {}

	// 攻撃関数
	void Attack(const char* name) override { printf("%sの攻撃!\n", name); };
};

