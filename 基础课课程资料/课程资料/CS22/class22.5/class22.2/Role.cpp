#include "Role.h"

void Role::Act(Role& role)
{
    //role.hp = 200;
    role.hp -= damage;
}

void Role::Init()
{
    hpRecover = 3;
}



Role* Role::bigger(Role* role)
{
    role->hp = 200;
   return role->lv > lv ? role : this;
}

Role& Role::SetLv(int newLv)
{
    lv = newLv;
    return *this;
}
Role& Role::SetHp(int newHp)
{
    hp = newHp;
    return *this;
}
Role& Role::SetDamage(int newDamage)
{
    
    damage = newDamage;
    return *this;
}

const int& Role::GetLv() const
{
    return lv;
}

int Role::GetDamage() const
{
    GetDamageCount++;
    std::cout << "const GetDamage!\n";
    return damage;
}

int Role::GetDamage()
{
    GetDamageCount++;
    std::cout << "GetDamage!\n";
    return damage;
}


