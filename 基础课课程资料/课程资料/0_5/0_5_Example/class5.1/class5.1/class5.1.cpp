//枚举类型

#include <iostream>

#define Noraml 0
#define High 1
#define Rare 2

#define Epic 3
#define Legend 4
#define Myth 5

int main()
{
	short weaponLv;
	weaponLv = Noraml; //高级装备
	short weaponALv = Legend; //传说
	short weaponBLv = Myth; //传说
	std::cout << "这件装备的品质为" << weaponBLv;

	/*新知识*/

	enum class EquipLv
	{
	    normal=10,armyA=normal,
		high,     armyB = high,
		rare,     armyC = rare,
		epic,     armyD = epic,
		legend,   armyE = legend,
		myth=100, armyS = myth
	};

	EquipLv weaponCLv{ EquipLv::normal};
	EquipLv weaponDLv{ EquipLv::myth  };

	short diff = (int)weaponDLv - (int)weaponCLv;
	

	weaponDLv = EquipLv::rare;
	//22          //22。。。。
	//22          //22.../22
	std::cout << "这两件装备的等级差" << diff;
}

