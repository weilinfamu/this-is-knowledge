// class3.2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
int main()
{
    //输入工资 把输入的内容显示出来
	unsigned short salary; //工资
	unsigned short jiangjin;//奖金
	unsigned short total;//总数
	std::cout << "请输入你的工资:";
	std::cin >> salary;
	std::cout << "你的工资是:" << salary << "属于找不到女朋友的水平\n请输入你的奖金:";
	std::cin >> jiangjin;
	std::cout << "你的奖金是:" << jiangjin;
	total = salary + jiangjin;
	std::cout << "\n你的收入总数是:" << total;
}
