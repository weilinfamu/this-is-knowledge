// class16.2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

//strcpy
//strcpy_s

typedef struct Role
{
	char* Name;
	int   Hp;
	int   MaxHp;
	int   Mp;
	int   maxMp;
	int   lv;

}*PROLE,ROLE;

int clen(const char* str)
{
	int i;
	for (i = 0; str[i]; i++);
	return ++i;
}

char* cstr(const char* str)
{
	int len = clen(str);
	char* strRt = new char[len];
	memcpy(strRt, str, len);
	return strRt;
}

Role& CreateMonster(const char* str, int Hp, int Mp)
{
	PROLE rt = new ROLE{ cstr(str),Hp,Hp,Mp,Mp,1 };
	return *rt;
}


void Add(int& a)
{
	a = a + 100;
}

void ave(int(&art)[100])
{
	std::cout << std::endl<<sizeof(art);
	for (auto x : art);
}

int main()
{
	char* str;
	str = cstr("asdasdasdasdasdaswm 我们的");
	std::cout << str;

	ROLE& role = CreateMonster("aoteman", 1500, 1500);

	std::cout << role.Name << std::endl;
	std::cout << role.Hp << "/" << role.MaxHp;
	
	float p = 250.60f;
	//Add(p);
	std::cout << std::endl << p;


	int  a[100];
	int  c[100];
	int (&b)[100]=c;

	ave(a);
}