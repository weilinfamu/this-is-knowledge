// class8.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <iomanip>
int main()
{

	int x{}, y{};
	std::cout << std::setfill(' ');
	for (; y<10; y++)
	{
		if (y == 0) continue;
		for (int x{}; x < 10; x++)
		{
			if(x==0)continue;
			//if (x > 5) break;
			if (y > x)
				std::cout << "   ";
			else
			std::cout << std::setw(2)<< x * y << " ";
			
		}
		std::cout << std::endl;
	}

lexit:
	std::cout << "不想打印了!";
}

