#include "iostream"
#include "windows.h"
#include "DeathEater.h"
#include "Dementor.h"
#include "Lord.h"

int main()
{
	// 初期化
	DeathEater* deathEaters[3]{};

	// インスタンス生成
	for(int i = 0; i < 3; i++)
	{
		if (i < 1)
		{
			deathEaters[i] = new Dementor();
		}
		else
		{
			deathEaters[i] = new Lord();
		}
	}

	// 攻撃
	for(int i = 0; i < 2; i++)
	{
		if (i < 1)
		{
			deathEaters[i]->Attack("Dementor");
		}
		else
		{
			deathEaters[i]->Attack("Load");
		}
	}

	// 解放
	for(int i = 0; i < 2; i++)
	{
		deathEaters[i]->~DeathEater();
	}

	return 0;
}