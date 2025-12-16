// class8.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <cmath>

int main()
{
	bool bcase{};
	for (int i = 3; i < 1000; i+=2)
	{
		bcase = false;
		for (int c = 3; c <=sqrt(i); c+=2)
		{
			if (i % c == 0)
			{
				bcase = true;
				break;
			}
		}
		if (!bcase) std::cout << i << std::endl;
	}
}