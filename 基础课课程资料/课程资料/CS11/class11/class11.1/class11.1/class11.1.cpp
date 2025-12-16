// class11.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	float  c{ 500.0f };
	int    a{ 5000 };
	int*   pa{ &a };

	
	//pa = 0x5000;

	//PA=A 内存地址
	//*pa 读写a的内存空间

	(*pa)++;

	std::cout << "内存地址:" << pa << "\na=" << *pa; ;
}

