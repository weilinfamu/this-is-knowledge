// class21.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include "t.h"

static int x = 352;

//const int pt = 999;
extern const int pt;
inline void Test()
{
	std::cout << a << " + " << x;
}


void ptest();
static void test()
{
	std::cout << "static test!";
}



int main()
{
	std::cout << a <<"  "<<x<<std::endl;

	Test();

	ptest();
}
