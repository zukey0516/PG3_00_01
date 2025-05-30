#pragma once
class Animal
{
public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	Animal() {};

	/// <summary>
	/// デストラクタ
	/// </summary>
	virtual ~Animal() {};

	/// <summary>
	/// 攻撃関数
	/// </summary>
	/// <param name="name">名前</param>
	virtual void Attack(const char* name) {};
};

