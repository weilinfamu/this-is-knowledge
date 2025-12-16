// class13.5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

typedef struct Role
{
	short id;
	short x;
	int HP;
	int MP;
	char a;
	char a1;

}* PRole;

int main()
{
	Role  user,Monster;
	PRole puser=&user;

	std::cout <<sizeof(Role);

	puser->HP = 50;
	puser->MP = 50;

	user.HP = 50;
	user.MP = 50;
}

