// class9.5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	for (int i = 4; i < 1000; i++)
	{
		int sum{};
		for (int a = 1; a < i; a++)
		{
			if (i % a == 0)sum += a;
		}
		if (sum == i)std::cout << "\n 找到了一个完数" << i;
	}

	int g, s, b;
	for (int i = 100; i < 1000; i++)
	{
		g = i % 10;
		s = i / 10 % 10;
		b = i / 100;

		if (g * g * g + s * s * s + b * b * b == i)
		{
			std::cout << "\n找到了水仙花数" << i;
		}
	}
}