// class16.5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

typedef char(*pfAdd)(int, int); //声明一个函数指针类型
using   pFAdd = char (*)(int, int);//声明一个函数指针类型
using   pRole = int (*)(int hp, int mp);

struct Role
{
	int hp;
	int mp;
};

int Test(int a, int b, pRole x)
{
	return x(a, b);
}

int Exp(Role rl)
{
	return rl.hp + rl.mp;
}

int AddX(int a, int b)
{
	return a*10 + b;
}

int Add(int a, int b)
{
	return (a + b)/2;
}

int main()
{
	std::cout << Test(120, 2031, (pRole)Exp)<<std::endl;

	Role rl{ 100,350 };

	Exp(rl);

	pRole pExp = (pRole)Exp;

	std::cout<<pExp(100,350)<<std::endl;

	int(*pxAdd)(int,int) = Add; //声明函数指针
	
	pfAdd pAdd  = (pfAdd)Add;
	pFAdd pAdd1 = (pFAdd)AddX;

	std::cout<<pAdd(110, 20);
	std::cout << pAdd1(6, 6);
}
