// class8.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	//a%b 余数

	char charIn;
	std::cin >> charIn;
	for (char a = charIn+1; a < 91; a++)
	{
		if (!((a- charIn - 1)%5)&&(a> (charIn + 1)))
		{
			std::cout << std::endl;
		}
		std::cout << a;
	}
}
/*
9

0
*/