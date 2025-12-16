// class16.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <cstdarg>


struct SArg
{
	int    count; //参数的个数
	char* cMem;
};


int Average(int count,...)
{
	//va_list arg; 
	char* arg{};

	va_start(arg, count);

	std::cout << "start:" << std::hex<<(int)arg;

	int sum{};

	for (int i{}; i < count; i++)
	{
		std::cout << "\narg:" << (int)arg;
		sum += va_arg(arg, int);
	}

	va_end(arg);

	sum = sum / count;
	return sum;
}

int Ave(SArg& y)
{
	int   sum{};
	int* ary = (int*)y.cMem;
	for (int i = 0; i < y.count; i++)
	{
		sum += ary[i];
	}

	return sum / y.count;
}
void main()
{ 
	int x=Average(5, 562, 321, 256, 541, 120);
	std::cout <<"平均数:" << x;

	SArg y;
	y.count = 5;
	y.cMem = (char*)new int[5]{ 562, "ssssssss", 256, 541, 120 };
	x = Ave(y);
	std::cout << "平均数:" << x;
}