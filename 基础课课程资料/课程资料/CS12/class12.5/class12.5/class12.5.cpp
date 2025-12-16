// class12.5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	//57
	//int a[10]{ 105,98,73,58,32,31,25,22,3,1 };
	int a[10]{ 1,3,22,25,31,32,58,73,98,105 };
	//int anew[11]{1,3,22,25,31,32,58,0,x}
	int acount = sizeof(a)/sizeof(int);
	int* anew = new int[acount+1];

	int x;
	std::cout << "输入新杀手的臭名值:";
	std::cin >> x;

	int getIndex{ acount };
	bool bcase = a[0] > a[1];

	for (int i = 0; i < acount; i++)
	{
		if(bcase^(x<a[i]))
		{
					getIndex = i;
					break;
		}
	}

	memcpy(anew, a, getIndex * sizeof(int));
	memcpy(anew + getIndex + 1, a + getIndex, (acount - getIndex) * sizeof(int));
	anew[getIndex] = x;
	for (int i = 0; i <= acount; i++)std::cout << anew[i] << std::endl;



}