#include <stdio.h>
#include <windows.h>
#include <time.h>

// 関数ポインタ
typedef void (*pfunc)(int, int);

// 予想に対する結果を表示する関数
auto DispResult = [](int answer_, int dice_)
{
		// 当たっていた場合
		if (dice_ % 2 == answer_)
		{
			printf("サイコロの目は%dです\n", dice_);
			printf("正解\n");
		}
		// 外れていた場合
		else
		{
			printf("サイコロの目は%dです\n", dice_);
			printf("不正解\n");
		}
};

void SetTimeOut(pfunc p, int answer_, int dice_)
{
	// 3秒遅延を入れる（コールバック）
	Sleep(3 * 1000);
	p(answer_, dice_);
}


int main()
{
	// 初期化
	int dice = -1;   // サイコロ
	int answer = -1; // 丁か半の回答
	pfunc p = DispResult;

	// 説明
	printf("サイコロの目は丁か半どちらでしょうか？\n");
	printf("0:丁 1:半\n");

	// 丁か半の回答入力
	scanf_s("%d", &answer);

	// 入力した数字を参照し丁か半を表示
	if (answer == 0)
	{
		printf("あなたの回答は丁\n");
	}
	else if (answer == 1)
	{
		printf("あなたの回答は半\n");
	}

	// サイコロを振る
	dice = rand() % 6 + 1;

	// サイコロの目を表示
	SetTimeOut(p, answer, dice);
}