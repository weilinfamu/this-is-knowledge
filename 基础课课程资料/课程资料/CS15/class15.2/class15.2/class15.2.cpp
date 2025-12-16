// class15.2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

struct Role
{
	int Hp;
	int Mp;
	int damage;
};

int Exp(const Role* rl)
{
	return rl->Hp + rl->Mp;
}

int Add(int* x, int* y)
{
	(*x) *= 100;
	(*y) *= 10;
	return (*x) + (*y);
}

bool Act(const Role* Acter, Role* beActer)
{
	beActer->Hp -= Acter->damage;
	return beActer->Hp <=0;
}

int main()
{
	int x = 2, y = 1;
	int c = Add(&x, &y);
	std::cout << "c=" << c << "x=" << x << "y=" << y<<std::endl;

	Role rl{ 500,1250,20 };
	c = Exp(&rl);
	std::cout << c <<"HP="<<rl.Hp;


	Role User{ 1200,1500,500212 };
	Role Monster{ 1500,100,1000 };

	/*
	bool true 被打死了 false->
	打人者
	被打者
	*/

	if (Act(&Monster, &User))
		std::cout << "角色死亡!";
	else
	if (Act(&User, &Monster))std::cout << "怪物死亡!获得屠龙宝刀!";

}
