// class23.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
class T1;
class T
{
	int hp; 
	int mp;
	void GetHP()
	{
		T1 x;
		x.GetHP();
		std::cout << hp;
	}
	friend class T1;
	friend void SetHP(T& t1, T1& t2);
	friend void SetMP(T& t1, T1& t2);
};

class T1
{
	int hp;
	int mp;
	void GetHP()
	{
		T t1;
		t1.GetHP();
		std::cout << hp;
	}
	friend class T;
	friend void SetHP(T& t1,T1& t2);
	friend void SetMP(T& t1,T1& t2);
};

void SetMP(T& t1, T1& t2)
{
	t1.mp = 2500;
	t1.GetHP();
}

void SetHP(T& t1, T1& t2)
{
	t1.hp = 2500;
	t1.GetHP();
}


int main()
{
	T t1;
	T1 t2;
	SetHP(t1,t2);
}

