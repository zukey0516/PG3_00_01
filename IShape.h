#pragma once
#include <stdio.h>

class IShape 
{
public:
	/// <summary>
	/// 面積を求める純粋仮想関数
	/// </summary>
	virtual void Size() = 0;

	/// <summary>
	/// 描画の純粋仮想関数
	/// </summary>
	virtual void Draw() = 0;
};

