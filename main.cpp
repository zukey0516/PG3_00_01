#include "iostream"
#include "windows.h"

int main()
{
	// ソースコード追加
	SetConsoleOutputCP(65001);

	// 文字列
	char str[] = "ソ";

	// 文字表示
	printf("%s",str);

	return 0;
}