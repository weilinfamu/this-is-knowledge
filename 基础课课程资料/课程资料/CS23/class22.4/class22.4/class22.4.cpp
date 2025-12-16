// class22.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>





class Role
{
	
	
	int hp;
	static void test()
	{

	}
public:
	enum class WeaponLv
	{
		normal = 0,
		high,
		rare,
		myth
	};

	Role()
	{
		Weapon::test1();
	
	}

	class Weapon
	{
		int tt1;
		Weapon* ReturnW();
	public:
		static void test1()
		{
		
		}

	public:
		Weapon()
		{
			Role role;
			role.hp++;
		}
		short lv;
		WeaponLv wlv;
	};
	
	int mp;
	Weapon leftHands;
};



Role::Weapon* Role::Weapon::ReturnW()
{
	return this;
}
int a1;
int main()
{
	int x=250;

	class T
	{
		int hp;
		int mp;
		int count;
		void GetHP()
		{
			a1++;
			//x++;
		}

		static int GetCount()
		{
			
		}

	};

	

	T t1;
}


