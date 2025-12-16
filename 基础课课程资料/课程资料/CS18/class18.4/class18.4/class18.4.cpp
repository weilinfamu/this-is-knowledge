// class18.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include "m.h"

extern "C"
{
       #include "e.h"
}

int xve()
{
	return 3;
}

int xve(int a,int b)
{
	return 5;
}

int main()
{
	std::cout << ave()<<std::endl;
	std::cout << pve();
}
