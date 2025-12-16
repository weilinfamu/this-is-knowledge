// class13.6.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{


	int* p;

	{
		int* a=new int[5];
		p = a;
		std::cout << p[0] << std::endl;
		delete[] a;
	}

	std::cout << p[0];

}
