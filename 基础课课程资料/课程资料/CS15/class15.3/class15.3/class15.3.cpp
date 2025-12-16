// class15.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>


//

//作业 要求改造sort函数

void Sort(int ary[],unsigned count)
{
	for(int i=1;i<count;i++)
		for (int i = 1; i < count; i++)
		{
			if (ary[i] > ary[i - 1])
			{
				int tmp = ary[i];
				ary[i] = ary[i - 1];
				ary[i - 1] = tmp;
			}
		}
}

int main()
{
	int a[5]{ 2302,5212,3654,9740,5200 };
	Sort(a,5);
	for (auto x : a)std::cout << x << std::endl;
}


