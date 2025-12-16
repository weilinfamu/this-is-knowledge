// class4.5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <bitset>
int main()
{
	int test1{ 0x2833 }; //0x0000FFFF 0xFFFF0000 0x28 0xFF000000 0x2800>>8
	test1 = test1^0xFF00;
	//test1 >>= 8;
	
	std::cout << std::hex << test1 << (char)10;
	std::cout << std::bitset<32>(test1) << (char)10;



	int test{ -100 };
	test >>= 1;
	std::cout << test;


	int a{ (int)0xFFFFFFFF };// 带符号的整数值
	a <<= 8; //a=a<<8;
	std::cout << std::bitset<32>(a)<<(char)10;

	unsigned b{ (unsigned)a }; //0 1/0
	b >>=7;
	std::cout << std::bitset<32>(b) << (char)10;

	a >>= 7;
	std::cout << std::bitset<32>(a) << (char)10;

	int c{ 100 };
	c >>= 2;
	std::cout<< std::bitset<32>(c) << (char)10; //-
}


