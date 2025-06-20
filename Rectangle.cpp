#include "Rectangle.h"

Rectangle::Rectangle(float height, float width)
{
	// 引数をメンバ変数に代入
	height_ = height; // 縦
	width_ = width;   // 横
}

void Rectangle::Size()
{
	// 面積の計算
	area_ = width_ * height_;
}

void Rectangle::Draw()
{
	// 縦、横、面積を表示
	printf("Ractangle: width = %f, height = %f, area = %f\n", width_, height_, area_);
}
