// class12.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int  a[5]{ 1001,1002,1003,1004,1005 };
	int* b = new int[5];
	
	memset(a, 0xff, 4 * 5);
	memcpy(b, a, 20);
	
	for (int u = 0; u < 5; u++)std::cout << std::hex<<b[u] << std::endl;
}


