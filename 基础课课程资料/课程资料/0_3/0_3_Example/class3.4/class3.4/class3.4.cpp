// class3.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

//浮点数

int main()
{

	float a{ 65923600.0 }, b{ 0.000001 }, c{ a + b };
    std::cout <<"c=" << c;
	/*圆的面积计算*/
	std::cout << "输入圆的直径（单位:cm）:";
	double d;
	std::cin >> d;
	double r{ d / 2 };
	double s{ r * r * 3.1415926f };
	std::cout << "直径为:" << d << "厘米的圆的面积为:" << s << "平方厘米";


	/**/
}


