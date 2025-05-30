#include "iostream"
#include "windows.h"
#include "Animal.h"
#include "Raccoon.h"
#include "Baboon.h"

int main()
{
	// 初期化
	Animal* animal[3]{};

	// インスタンス生成
	for(int i = 0; i < 3; i++)
	{
		if (i < 1)
		{
			animal[i] = new Raccoon();
		}
		else
		{
			animal[i] = new Baboon();
		}
	}

	// 攻撃
	for(int i = 0; i < 2; i++)
	{
		if (i < 1)
		{
			animal[i]->Attack("アライグマ");
		}
		else
		{
			animal[i]->Attack("マントヒヒ");
		}
	}

	// 解放
	for(int i = 0; i < 2; i++)
	{
		animal[i]->~Animal();
	}

	return 0;
}