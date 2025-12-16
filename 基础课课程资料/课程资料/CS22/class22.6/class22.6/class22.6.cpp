// class22.6.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

class Role
{
    int* ary; //4
public:
    Role()
    {
        ary = new int[100]; //100*4
        std::cout << "\n类被创建!";
    }

    ~Role() = default;

};

int main()
{
    //std::string
}
