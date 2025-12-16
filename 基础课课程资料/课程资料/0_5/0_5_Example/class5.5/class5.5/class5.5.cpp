// class5.5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int a{ 0x283f };
	int b = 1 + a << 1 & 0x00FF | 0xF;
	std::cout <<std::hex<< b;

	unsigned int diamond{ 6000 };
	unsigned int vip_exp{ 80000 };

	unsigned xbase = diamond ^ vip_exp;

	std::cout << "修改钻石数量:";
	std::cin >> diamond;
	std::cout << "修改累计消费:";
	std::cin >> vip_exp;
	/* 模拟一次检测 */
	unsigned realDiamond = xbase ^ vip_exp;
	unsigned realVip_exp = xbase ^ diamond;
	std::cout << "你应该的钻石量是:" << realDiamond<<"你的实际钻石"<<diamond<<(char)10;
	std::cout << "你应该的累计消费是是:" << realVip_exp << "你的实际累计消费" << vip_exp;


}


