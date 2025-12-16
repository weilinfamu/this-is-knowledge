#pragma once
#include <iostream>
class Role
{
private:
    int  hpRecover;
    void Init();
    int hp;
    mutable int GetDamageCount;
public:
    
    int lv;
    int damage;
    void Act(Role& role);

    inline int GetHP() const
    {
        //this->damage = 2;
        return hp;
    }

    Role* bigger(Role* role);
    Role& SetLv(int newLv);
    Role& SetHp(int newHp);
    Role& SetDamage(int newDamage);

    const int& GetLv() const;
    int GetDamage() const;
    int GetDamage();
};

