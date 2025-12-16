// class23.6.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

class T
{
    int hp{3500};
    int mp;
    inline static int count{ 0 };
public:
    int Add(int a, int b)
    {
        return this->hp + mp+ a + b;
    }

    static int GetCount(int a,int b)
    {
        count++;
        return 2;
    }
};


int main()
{
    T t1;
//    t1.Add(100, 200);
    //T::GetCount();
    t1.GetCount(100,200);
}

