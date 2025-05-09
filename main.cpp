#include <stdio.h>

// 時給を再帰的に計算する関数
int recursive(int pay, int time)
{
	printf("%d = pay,%d = time\n", pay, time);
	if (time == 0)
	{
		return 0;
	}
	return pay + recursive(pay * 2 - 50, time - 1);
}

int main()
{
	// 初期化
	int pay1 = 1072; // 一般時給
	int pay2 = 100; // 再帰時給
	int time = 8; // 勤務時間

	// 時給の計算結果表示
	printf("%d\n", pay1 * time); // 一般時給
	printf("%d\n", recursive(pay2, time)); // 再帰時給
	return 0;
}