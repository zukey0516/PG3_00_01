#pragma once
#include "Animal.h"
#include <stdio.h>

class Baboon : public Animal
{
public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	Baboon() {};

	/// <summary>
	/// デストラクタ
	/// </summary>
	~Baboon()override {};

	// 攻撃関数
	void Attack(const char* name) override { printf("%sの攻撃!\n", name); };
};

