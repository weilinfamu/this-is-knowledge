// class17.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

decltype(auto) bigger(int& a, int& b)
{
	return a > b ? a : b;
}

int ave(int a, int b)
{
	std::cout << "auto调用!";
	return a + b;
}

int ave1(int a, int b)
{
	std::cout << "decl调用!";
	return a + b;
}

int main()
{
	int            a{ 1500 };
	int* pa{ &a };
	unsigned       b{ 2500 };
	int& la{ a };
	const   int c{ 2620 };

	auto      xauto = a+b;
	decltype(a+b)  dauto=500;

	char ac;

	decltype(*pa) x = a;

	
	std::cout << a << " " << b;

}
