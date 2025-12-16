// class22.2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

#include "Role.h"



int main()
{
    int a = 200;
    int* p = &a;
    int& c = *p;

    Role user;
    Role monster;
    user.SetLv(100).SetDamage(50).SetHp(500).bigger(&monster)->bigger(&user);
    Role* biggerRole= user.bigger(&monster);

    //std::cout << &p1 <<std::endl;
    //std::cout << &p2 << std::endl;
}
