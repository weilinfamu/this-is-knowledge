#pragma once
class Role
{
private:
    int  hpRecover;
    void Init();
    int hp;
   
public:
    int lv;
    int damage;
    void Act(Role& role);
    inline int GetHP()
    {
        return hp;
    }

    Role* bigger(Role* role);
    Role& SetLv(int newLv);
    Role& SetHp(int newHp);
    Role& SetDamage(int newDamage);
};

