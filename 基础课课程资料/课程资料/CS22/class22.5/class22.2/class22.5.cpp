// class22.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#include "Role.h"

int main()
{
    //Role user2(300, 500);
    Role user(300, 500);
    user.SetHp(5000);
    
    Role userA=user; // userA{user} userA(user)

    userA = user; //
    
    std::cout << userA.GetLv() << " " << userA.GetDamage()<<" "<<userA.GetHP();
}


