#include <stdio.h>

template<typename T>

// 数字を比較して小さい方を返すテンプレート関数
T min(T num1, T num2)
{
	return static_cast<T>(num1 < num2) ? num1 : num2;
}

// テンプレート解除
template<>

// char型の場合は例外処理
char min<char>(char num1, char num2)
{
	printf("数字以外は代入できません\n");
	return 'e';
}

int main()
{
	/*変数の初期化*/

	// 整数型
	int num1 = 1;
	int num2 = 10;

	// 浮動小数点型
	float num3 = 1.5f;
	float num4 = 2.5f;

	// 倍精度浮動小数点型
	double num5 = 1.5;
	double num6 = 2.5;

	// 文字型
	char num7 = 'a';
	char num8 = 'b';

	/*結果の表示*/

	// 整数型
	printf("小さい方(int型)は%d\n", min<int>(num1, num2));

	// 浮動小数点型
	printf("小さい方(float型)は%f\n", min<float>(num3, num4));

	// 倍精度浮動小数点型
	printf("小さい方(double型)は%f\n", min<double>(num5, num6));

	// 文字型
	min<char>(num7, num8);

	return 0;
}