// class21.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<bitset>
#include "htd.h"


namespace htd
{
	int  height{ 250 };
	void test()
	{
		std::cout << htd::height;
	}
}

void htd::hack::hack()
{
	std::cout << "hack!";
}

namespace
{
	void THack()
	{
		std::cout << "Thack!\n";
	}
}

namespace a = htd::hack;

int main()
{
	THack();

	a::hack();

	htd::test();
	std::cout << htd::height;

}


