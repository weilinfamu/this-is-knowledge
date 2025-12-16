// class5.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#include <iostream>

namespace lGame
	{
		int HP{ 1000 };
		int MP{ 1000 };
		int lv{ 1314 };
		namespace Weapon
		{
			int damage{ 3000 };
			int lv{ 1200 };
			namespace WeaponInfo
			{
				int lv  = lGame::lv;
				int lv1 = Weapon::lv;
			}
		}
	}

int main()
{
	

	using std::cout;
	using namespace std;
	using lGame::HP;

	int c = lGame::Weapon::WeaponInfo::lv1;
	cout << c;
}


