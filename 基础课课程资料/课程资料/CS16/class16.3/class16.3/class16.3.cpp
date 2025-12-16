// class16.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include<iostream>

struct Role
{
	int hp;
	int mp;
};


Role CreateMonster()
{
	Role rt{ 100,200 };
	return rt;
}

void Show(Role&& rl)
{
	std::cout << rl.hp;
}

void Add(int&& a)
{
	std::cout << a;
}

int main()
{

	Show(CreateMonster());


	int   c = 320 + 250;
	int&  d = c;
	
	int&& e = 320+230;
	//int a[10];
	//*(a + 1) = 100;
	e = 1500;
	//int x = ;
	Add(c + 320 + 250);
}
