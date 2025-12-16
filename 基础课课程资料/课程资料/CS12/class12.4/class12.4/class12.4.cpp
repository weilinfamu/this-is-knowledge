// class12.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	const int  b{ 3000 };
	const int& la{ b };

	int  a{ 5250 };
	int& la1{ a };
	int& la2{ a };

	la1++;

	std::cout << la <<std::endl;
	std::cout << &la << std::endl;
	std::cout << &la1 << std::endl;
	std::cout << &la2 << std::endl;
}


