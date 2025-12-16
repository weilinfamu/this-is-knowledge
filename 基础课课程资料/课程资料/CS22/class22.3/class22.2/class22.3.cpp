// class22.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#include "Role.h"

void test(Role* p)
{
    p->SetHp(5000);
}

class T
{
private:
    int test;
public:
    int hp;
    int mp;
};

int main()
{
    const Role user;
    Role monster;
    const Role* puser{ &user };
    puser->GetHP();
    monster.GetHP();

    monster.SetLv(200);

    std::cout << monster.GetLv();
    
    user.GetDamage();
    monster.GetDamage();
    test(const_cast<Role*>(&user));
    std::cout<<puser->GetHP();

    

}
