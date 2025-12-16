// class23.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

class T
{
	inline static int count {};
public:
	static void Test()
	{
		//this->hp++;
		count++;
	}

	int hp;
	T()
	{
		//count++;
	}
	int GetCount()
	{
		return count;
	}

	~T()
	{
		///count--;
	}
};


int main()
{
	
}

