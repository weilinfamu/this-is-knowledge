// class21.6.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;

//#define _DBG_FOR


int ave(int a, int b)
{
	return a + b;
}

int main()
{
	int a{};
	a++;

	int studentld[3][4]
	{

		{1001,1002,1003,1004},

		{2001,2002,2003,2004},

		{3001,3002,3003,3004},

	};

	

	for (int x = 0; x < 3; x++)
	{
		int b{  };
		for (int y : studentld[x])

		{
			//ave(b,b++);
			b++;
#ifdef _DBG_FOR
			std::cout << b << std::endl;
#endif // _DBG_FOR
			cout << x + 1 << "班 第" << b << "个学生 学号是:" << y << endl;
		}

	}

	
	

}