// class15.6.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main(unsigned count,char* arc[])
{
	std::cout << "一共有" << count << "个参数\n";
	for (int i = 0; arc[i]; i++)std::cout <<"地址:" <<(int)arc[i]<< "参数[" << i << "]=[" << arc[i] << "]\n";
}
