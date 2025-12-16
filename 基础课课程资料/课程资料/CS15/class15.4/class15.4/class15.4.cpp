// class15.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

typedef struct Role
{
	char Name[0x20];
	int hp;
	int mp;
	int damage;
}*PROLE;

bool Act(const Role& Acter, PROLE& beAct)
{

	beAct->hp -= Acter.damage;
	bool bEnd = beAct->hp<0;
	
	beAct = (Role*)&Acter;
	
	return  bEnd;
}

int main()
{
	Role user{ "奥特曼",200,300,850 };
	Role monster{ "小怪兽",800,300,50 };

	PROLE pRole = &monster;

	if (Act(user, pRole)) std::cout << pRole->Name << " 怪物死亡, 获取经验值:XXXX";
}


