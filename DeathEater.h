#pragma once
#include <stdio.h>

class DeathEater
{
public:
	// コンストラクタ
	DeathEater() {};

	// デストラクタ
	virtual ~DeathEater() {};

	// 攻撃関数
	virtual void Attack(const char* name) {};

protected:
	// 名前
	//const char* name;
};