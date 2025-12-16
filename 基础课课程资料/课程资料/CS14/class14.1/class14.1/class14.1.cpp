// class14.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <string>
using std::string;
int main()
{
	int age;
	std::cin >> age;

	string str,ls;

	ls = "用户的年龄是:";
	str = ls+std::to_string(-1);

	std::cout << str;



	/*
	char str[0x10]="123";
	char strB[0x10]="456";

	char strC[0x20];
	memcpy(strC, str, strlen(str));
	memcpy(strC + strlen(str), strB, strlen(strB) + 1);
	*/
}


