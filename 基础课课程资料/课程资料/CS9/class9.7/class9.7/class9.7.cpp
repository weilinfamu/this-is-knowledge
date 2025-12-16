// class9.7.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int Mp{ 1383 }, lsMp{Mp};
	int damage{}, needMp{};
	do
	{
		damage += 100;
		Mp -= needMp;
		needMp += 50;
		std::cout << "\n 造成伤害" << damage << "剩余MP" << Mp;
	} while (Mp >= needMp);
	Mp = lsMp;
}
