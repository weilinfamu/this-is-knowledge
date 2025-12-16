// class22.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#include "Role.h"

class T
{
public:
	int hp;
	int   GetMP() const { return mp; }
	void  SetMP(int _mp) { mp = _mp; }

	T()
	{
		std::cout << "T()\n";
		hp = 100;
		mp = 800;
	}

	T(int _hp, int _mp)
	{
		std::cout << "T(int,int)\n";
		hp = _hp;
		mp = _mp;
	}

	T(T& t)
	{
		std::cout << "T(T)\n";
		hp = t.hp;
		mp = t.GetMP();
	}

private:
	int mp;
};


int main()
{
	Role role;
	Role user;
	user.SetLv(300);
	role.SetLv(200);

	role = 200;

	std::cout<<user.IsBig(role)<<std::endl;

	T t1(100,200);
	T t2(t1);

	std::cout << "\n........\n";
	std::cout << t1.hp << "  " << t1.GetMP();
}

//setter
//getter

