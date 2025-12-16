// class4.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <iomanip>
int main()
{
	std::cout << std::fixed;//小数计数法
	std::cout << 3.14<<(char)10;

	std::cout << std::scientific; //科学计数法
	std::cout << 3.14 << (char)10;

	std::cout << std::defaultfloat;//
	std::cout << 3.14 << (char)10;

	std::cout << std::setprecision(5);
	std::cout << 3.1415926 << std::endl;

	std::cout << std::showbase;
	std::cout << std::noshowbase;
	std::cout << std::hex;
	std::cout << 65535 << std::endl;
	std::cout << (long long)65535*65535 << std::endl;
	
	std::cout << std::oct;
	std::cout << 65535 << std::endl;
	std::cout << (long long)65535 * 65535 << std::endl;

	std::cout << std::dec;
	std::cout << std::left;
	std::cout << std::setw(10) << 21;// << std::endl;
	std::cout << std::setw(10) << 212 << std::endl;
	std::cout << std::setfill('=')<<std::setw(32) << '=' << std::endl;
	std::cout << std::setfill('=') << std::setw(32) << '=' << std::endl;

	std::cout << "\t\t你好，易道云a\b\a";
	/*
	setw
	setfill

*
**
****
*****
******
*******

*/
}

