// class16.6.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int Ave(int a, int b)
{
	a = a + 250;
	return a+b;
}

int Add(int a, int b)
{
	int c = 250;
	int d = Ave(a, b);
	c = c + d;
	return c;
}

int main()
{
	char strA[0xFF];
	int d;
	scanf_s("%s%d", strA, 0xFF ,&d );

	std::cin >>strA;

	int ax= strA[4];

	std::cout << ax<<std::endl;

	const int a1[1]{1};

	int a = 5;
	auto* p = &a;
	auto** c =&p;


	std::cout << Add;
	system("pause");
	int x = Add(250, 50);
    
	char str[0xFF];
	scanf_s("%s",str,0xFF);

	std::cout << str;

}

