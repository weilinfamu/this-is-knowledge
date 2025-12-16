// class5.6.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	struct CAR
	{
		char logo{ 'A' };
		unsigned short wheel{ 19 };
		unsigned price{ 900000 }; //
	};

	CAR carA{'C',25,5000000};
	CAR carB{'B',22,6000000};
	CAR carC{'B',21,6000000};

	std::cout << "车辆logo" << carA.logo << "车辆轮子" << carA.wheel << "售价" << carA.price << std::endl;
	std::cout << "车辆logo" << carB.logo << "车辆轮子" << carB.wheel << "售价" << carB.price << std::endl;
	std::cout << "车辆logo" << carC.logo << "车辆轮子" << carC.wheel << "售价" << carC.price << std::endl;
}


