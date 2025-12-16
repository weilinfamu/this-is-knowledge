// class8.5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{


	for (int a = 0; a <= 100; a++)
		for (int b = 0; b <= 100; b++)
			for (int c = 0; c <= 100; c++)
				if ((a + b + c == 100) && (a * 500 + b * 300 + c * 100 / 3 == 10000))
					std::cout << "高级桌子采购" << a << "张普通桌子采购" << b << "张,椅子采购" << c << "把\n";
	//运算次数100*100*100 100W
	
	int acount = 10000 / 500;//20
	int bcount = 10000 / 300;//33
	for (int a = 0; a <= acount; a++)
		for (int b = 0; b <= bcount; b++)
		{
			int c = 100 - a - b;
			if (c % 3 != 0)continue;
			if (a * 500 + b * 300 + c * 100 / 3 == 10000)
				std::cout << "高级桌子采购" << a << "张普通桌子采购" << b << "张,椅子采购" << c << "把\n";
		}
	//运算次数20*33=660
	
	for (int num{}; num <= 3; num++)
		std::cout << "\n高级桌子采购" << num*4 << "张普通桌子采购" << 25-num*7 << "张,椅子采购" << 75+3*num << "把\n";
	//运算次数3次
	
}


