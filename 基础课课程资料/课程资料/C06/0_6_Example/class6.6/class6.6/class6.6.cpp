// class6.6.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <cctype>

int main()
{
	char a, c;
	bool b;
	std::cout << "请输入一个字符:";
	std::cin >>a;
	c = tolower(a);
	b = islower(a);
	std::cout << std::boolalpha<<b;
}