#include "iostream"
#include "windows.h"
#include "Enemy.h"

int main()
{
	Enemy* enemy = new Enemy();

	enemy->Update();

	enemy->Draw();

	delete enemy;
	return 0;
}