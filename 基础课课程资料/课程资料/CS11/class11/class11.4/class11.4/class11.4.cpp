// class11.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int a[]{ 10001,20001,30001,40001 };
	int* ptr{ &a[1] };
	
	std::cout << ptr << std::endl;

	ptr = ptr - 1;

	//std::cout << *ptr++ << std::endl; //先显示*ptr的值 然后让ptr++
	std::cout << a[0] << std::endl;
	
	std::cout << ptr << std::endl;
	std::cout << &a[1] << std::endl;
	//指针+1的时候 数值的变化是 +1*指针对应数据类型的大小
	std::cout << *ptr << std::endl;



}


