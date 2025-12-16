#pragma once
#include <iostream>



class Role
{
private:
    int lv = 100;
    void Init();
    int  hpRecover;
    int  hp;
    mutable int GetDamageCount;

public:
    
    bool IsBig(Role rl) //Role rl; rl(500)
    {
        
        return rl.GetLv() > lv;
    }

    Role(Role& role) :hp{ role.hp }
    {
        
        std::cout << "\n调用了副本构造函数!";
        //hp = role.hp;
    }
   
    Role(int _lv, int _damage) :Role(_lv)
    {
        hp = _lv * 100;

       std::cout << "\nlv:" << lv << "damage:" << damage;
       //lv = _lv;
       //damage = _damage;
       std::cout << "\nlv:" << lv << "damage:" << damage;
    }

    //Role() = default;
    Role(int _lv) :lv{_lv}
    {
        std::cout << _lv << "Role(int)\n";
    }

  

   
    
    int damage=200;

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

