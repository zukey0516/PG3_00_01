#pragma once
#include "IShape.h"

class Rectangle : public IShape
{
public:
	// コンストラクタ
	Rectangle(float height, float width);

	// 面積を求める派生関数
	void Size() override;

	// 描画の派生関数
	void Draw() override;

private:
	// 縦
	float height_ = 0;

	// 横
	float width_ = 0;

	// 面積
	float area_ = 0;
};

