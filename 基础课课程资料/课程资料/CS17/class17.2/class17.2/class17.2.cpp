// class17.2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

template<typename type1>
type1 bigger(type1 a, type1 b)
{
	a = b;
	return a > b ? a : b;
}

template <typename type1> 
type1 ave(type1 a, type1 b, type1 c)
{
	type1 x = a * b;
	type1 p[100];

	return (a + b + c+x) / 3;
}

int main()
{
	const int a{ 100 }, b{ 12200 };
	int c{ 100 };

	const int& la{ a };
	const int& lb{ b };

	c = bigger(la, lb);

	std::cout << la<<std::endl;

	std::cout << ave<int>(12.0f, 250.0f, 36.395f)<<std::endl;


	std::cout << ave(11, 12, 13);
	std::cout << ave((char)11, (char)12, (char)13);
}


