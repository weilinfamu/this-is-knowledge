// class10.7.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <conio.h>
struct Role
{
	int  Hp;
	int  MaxHp;
	int  Mp;
	int  MaxMp;
	int  act;
	int  cantact;  //禁止攻击
	int  bufcount; //回合
	bool cant;
};

struct SKill
{
	int needMP;
	int AddAct;
	int cantact;
};

int main()
{
	Role roles[2]
	{
		{ 3000,3000,1000,1000,50,0,false },
		{ 30000,30000,1000,1000,190,0,false }
	};

	SKill skill[5]
	{
		{30,50,0},{0,20,1},{},{},{}
	};

	do
	{
		system("cls");
		printf("生命[ %d / %d ]                    BOSS生命[ %d / %d ]\n", roles[0].Hp, roles[0].MaxHp, roles[1].Hp, roles[1].MaxHp);
		printf("内力[ %d / %d ]  攻击力 [%d]", roles[0].Mp, roles[0].MaxMp, roles[0].act);

		int inKey = _getch()-49;

		//判断inkey 
		roles[0].Mp -= skill[inKey].needMP;
		roles[1].Hp = roles[1].Hp -skill[inKey].AddAct-roles[0].act;

	} while (true);
	/*
	
	*/
}