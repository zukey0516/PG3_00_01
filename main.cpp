#include "IShape.h"
#include "Circle.h"
#include "Rectangle.h"

int main()
{
	// 初期化
	IShape* shapes[2] = {};
	for (int i = 0; i < 2; ++i)
	{
		if(i % 2 == 0)
		{
			// 偶数の時はCircleを生成
			shapes[i] = new Circle(5.0f,5.0f);
		}
		else
		{
			// 奇数の時はRectangleを生成
			shapes[i] = new Rectangle(4.0f, 6.0f);
		}
	}

	// 各オブジェクトのサイズと描画を呼び出す
	for (int i = 0; i < 2; ++i)
	{
		shapes[i]->Size();
		shapes[i]->Draw();
	}

	// メモリの解放
	for (int i = 0; i < 2; ++i) 
	{
		delete shapes[i]; 
	}

	return 0;
}