// class11.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{

	unsigned   ua{ 999901 };
	int        a{ 9999 };

	int* ptr{&a};
	long long* uptr{ (long long*)&ua };
	ptr = (int*)&ua; //unsigned 

	std::cout << sizeof(ptr)<<std::endl;

	char* ctr{};

	*ptr = -1; //0xFF FF FF FF

	ctr = (char*)ptr; //
	
	*ctr = 'A'; //41 FF FF FF // 0xFFFFFF41

	//FF FF FF FF ua    &ua
	//00 00 00 00 未知  (&ua)+4

	std::cout << sizeof(ctr) << std::endl;
	std::cout << ptr << std::endl;
	std::cout << *ptr << std::endl;
	std::cout << ua << std::endl;
}

