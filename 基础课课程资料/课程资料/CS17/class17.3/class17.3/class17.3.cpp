// class17.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

template<typename type1>
type1 bigger(type1 a, type1 b)
{
	return a > b ? a : b;
}

int bigger(int a, int b)
{
	return a > b ? a : b;
}

float* bigger(float* a, float* b)
{
	return *a > * b ? a : b;
}

template <typename type1>
type1 ave(type1 a, type1 b, type1 c)
{
	type1 x = a * b;
	type1 p[100];

	return (a + b + c + x) / 3;
}

template <typename type1>
type1 ave(type1 a, type1 b)
{
	type1 x = a * b;
	type1 p[100];

	return (a + b + x) / 3;
}


int main()
{
	int a{ 200 }, b{ 100 }, d{3500};
	int c;
	c = ave(a,d);
	std::cout << c;
}