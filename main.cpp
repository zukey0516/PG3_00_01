#include "iostream"
#include "windows.h"

template <typename T, typename T2>

class Calculation
{
public:
	// メンバ変数
	T num1;
	T num2;

	// コンストラクタ
	Calculation(T num1_, T num2_) : num1(num1_), num2(num2_) {}

	// メンバ関数
	T Min() { return (num1 < num2) ? num1 : num2; }
};

int main()
{
	Calculation<int,int> num1(10, 5);
	Calculation<float,float> num2(10.0f, 5.0f);
	Calculation<double,double> num3(10.0, 5.0);
	Calculation<int,float> num4(10, 5.0f);
	Calculation<int, double> num5(10, 5.0);
	Calculation<float, double> num6(10.0f, 5.0);

	printf("num1.Min() = %d\n", num1.Min());
	printf("num2.Min() = %f\n", num2.Min());
	printf("num3.Min() = %lf\n", num3.Min());
	printf("num4.Min() = %d\n", num4.Min());
	printf("num5.Min() = %d\n", num5.Min());
	printf("num6.Min() = %f\n", num6.Min());
	
	return 0;
}