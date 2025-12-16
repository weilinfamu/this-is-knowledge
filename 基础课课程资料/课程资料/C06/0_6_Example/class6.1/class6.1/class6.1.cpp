// class6.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int a{ 500 };
	int b{ 1000 };
	bool c = (a <= b); //false true
	//std::cout << c;

	std::cout << std::boolalpha;
	bool bA{ bool(100) };//0 1 bA=500 bA=1 bA=true 1
	int  nA{ bA }; //1
	std::cout << (a==b);



}
