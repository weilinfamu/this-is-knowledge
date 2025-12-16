#include "Role.h"

void Role::Act(Role& role)
{
    role.hp -= damage;
}

void Role::Init()
{
    hpRecover = 3;
}



Role* Role::bigger(Role* role)
{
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