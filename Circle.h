#pragma once
#include "IShape.h"

class Circle : public IShape
{
public:
	// コンストラクタ
	Circle(float radiusX, float radiusY);

	// 面積を求める派生関数
	void Size() override;

	// 描画の派生関数
	void Draw() override;

private:
	// 半径X
	float radiusX_ = 0;

	// 半径Y
	float radiusY_ = 0;

	// 面積
	float area_ = 0;
};

