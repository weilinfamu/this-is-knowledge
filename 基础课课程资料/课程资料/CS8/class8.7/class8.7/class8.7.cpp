// class8.7.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <conio.h>
#include <iomanip>
int main()
{
	char cIn = _getch();
	if ((cIn == 'l') || (cIn == 'L'))
	{
		for (int lv{ 1 }; lv <= 100; lv++)
		{
			std::cout << std::setfill(' ');
			std::cout << "\n等级" << std::setw(3) << lv << "                    所需经验" << std::setw(10) << lv * lv * 100;
		}
	}
}
//76 108