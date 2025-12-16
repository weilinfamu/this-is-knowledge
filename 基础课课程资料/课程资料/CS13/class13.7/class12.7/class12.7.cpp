// class12.7.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

struct Skill
{
	char Name[48];
	int  Mpp; //内力消耗
	int  Spp;//怒气
	int  Act;//攻击力
	int  ActB;//翻倍攻击
	int  CoolDown;//冷却时间 5
};

struct USkill
{
	Skill* skill{};
	int    lv;
	int    cooldown; //5-- 0
	bool   buse{};
};

typedef struct Role
{
	char Name[48];
	int Hp;
	int MaxHp;
	int Mp;
	int MaxMp;
	int Sp;
	int MaxSp;
	int Act;
	USkill skills[5];
}*PROLE;

int main()
{
	unsigned a = 0xFFFFFFFF;
	if (a > 0)
	{
		std::cout << "!";
	};

	Skill AllSkills[11]
	{
		{"普通攻击",0,0,10,1,0},
		{"大力金刚指",10,0,50,1,1},
		{"云龙三观",10,0,60,1,1},
		{"一阳指",30,0,0,2,3},
		{"迎风破浪",30,0,300,0,3},
		{"八卦掌",50,0,0,5,4},
		{"六合八荒",50,0,500,0,4},
		{"仙人指路",100,0,0,10,6},
		{"横扫千军",100,0,50,2,6},
		{"气吞山河",0,100,500,5,0},
		{"秋风刀法",0,100,200,0,0}
	};

	PROLE User = new Role
	{
		"郝英俊",
	1000,1000,1000,1000,0,100,100,
	  {
		  {&AllSkills[0],0,0,true},
		  {&AllSkills[1],0,0,true},
		  {&AllSkills[2],0,0,false},
		  {&AllSkills[3],0,0,false},
		  {&AllSkills[10],0,0,true}
	  }
	};

	PROLE Monster = new Role
	{
		"奥特曼",
	1000,1000,1000,1000,0,100,100,
	  {
		  {&AllSkills[0],0,0,true},
		  {&AllSkills[1],0,0,true},
		  {&AllSkills[2],0,0,true},
		  {&AllSkills[4],0,0,true},
		  {&AllSkills[10],0,0,true}
	  }
	};

	std::cout << "角色姓名:"<<User->Name << std::endl;
	std::cout << "生命:" << User->Hp << "/" << User->MaxHp << std::endl;
	std::cout << "内力:" << User->Mp << "/" << User->MaxMp << std::endl;
	std::cout << "怒气:" << User->Sp << "/" << User->MaxSp << std::endl;
	std::cout << "基本攻击:" << User->Act << std::endl;

	for (auto skill : User->skills)
	{
		if (skill.buse)
			std::cout
			<<"技能名称 ["<<skill.skill->Name<<"]"
			<<"消耗MP "<<skill.skill->Mpp
			<< "消耗SP " << skill.skill->Spp
			<< "附加攻击 " << skill.skill->Act
			<< "翻倍攻击 " << skill.skill->ActB
			<< "冷却 "<<skill.skill->CoolDown
			<< "技能等级 " << skill.lv
			<<std::endl;
	}
}
