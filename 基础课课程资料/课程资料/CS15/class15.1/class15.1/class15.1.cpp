// class15.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#include <iostream>


int Add(int a, int b)
{
	return a*100 + b*10;
}

void PrintEnding(const char* str, int x)
{
	std::cout << str << x << std::endl;
}

int main()
{
	int x{ Add(1,2) };
	PrintEnding("生命值:",x);

	x = Add(3, 4);
	PrintEnding("魔法值:",x);

}

