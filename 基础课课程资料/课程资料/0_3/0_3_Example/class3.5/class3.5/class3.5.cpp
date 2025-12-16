// class3.5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{

	float c{ 550.25f };
	
	int a=(int)c;

	unsigned b{ 1000 };
	
	//a -= b;//a=    a-b unsigned


	std::cout << "long长度=" << sizeof(char) << std::endl; //static_cast

}
