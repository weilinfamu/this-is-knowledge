// class11.6.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	

	/*
	const int a{ 1000 };
	const int b{ 2500 };
	int       c{ 3500 };
	const int* ptr{ &a };
	ptr = &c;
	*ptr = 2000;
	*/

	/*
	int a{ 1000 };
	int b{ 1000 };
	int* const ptr{ &a };
	//ptr = &b;
	*ptr = 99999;
	std::cout << a;
	*/
	
	const int a{ 1000 };
	const int b{ 1400 };
	const int* const ptr{ &a };
	//std::cout << *ptr;

	int* ptrA{ (int*)&a };
	//ptr = &a;
	//*ptr = 99999;
	*ptrA = 9500;
	std::cout << *ptrA<<std::endl;
	std::cout << a;
 
}
