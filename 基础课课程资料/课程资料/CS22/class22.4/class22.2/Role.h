#pragma once
#include <iostream>
class Role
{
private:
    
    void Init();
    int  hpRecover;
    int  hp;
    mutable int GetDamageCount;

public:
    
    bool IsBig(Role rl) //Role rl; rl(500)
    {
        return rl.GetLv() > lv;
    }

    //Role() = default;

    Role(int _lv=500) 
    {
        std::cout << _lv << "Role(int)\n";
        lv = _lv; 
    }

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

