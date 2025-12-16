// class22.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

struct NPC
{
    int hp;
    int mp;
    int damage;
};

struct MONSTER
{
    int hp;
    int mp;
    int damage;
    int price;
};

struct ROLE
{
    int hp;
    int mp;
    int damage;
    int diamond;
};

class CROLE
{
public:
    int hp;
    int mp;

    bool Act(NPC* beacter)
    {
        beacter->hp -= damage;
        return beacter->hp > 0;
    }
    
    void Init()
    {
        hpRecover = 3;
    }

private:
    int hpRecover;
public:
    int damage;
    int diamond;
private:
    unsigned dtime;
};



int main()
{
    CROLE zs{ 1000, 1000, 50, 1000 };
    CROLE ls{ 1000, 500, 100, 6000 };
    
    zs.Init();
    ls.Init();

    zs.Act((NPC*)&ls);
    std::cout << ls.hp;
}
