#include "Circle.h"

Circle::Circle(float radiusX, float radiusY)
{
	// 引数をメンバ変数に代入
	radiusX_ = radiusX; // X軸方向の半径
	radiusY_ = radiusY; // Y軸方向の半径
}

void Circle::Size()
{
	// 面積の計算
	area_ = 3.14f * radiusX_ * radiusY_;
}

void Circle::Draw()
{
	// 半径X, 半径Y, 面積を表示
	printf("Circle: radiusX = %f, radiusY = %f, area = %f\n", radiusX_, radiusY_, area_);
}
