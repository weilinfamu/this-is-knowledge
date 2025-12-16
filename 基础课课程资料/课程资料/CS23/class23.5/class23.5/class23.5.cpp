// class23.5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>


class T
{
    int m_count{};
    inline static int count{};
public:
    T()
    {
        std::cout << "第"<< ++count <<"个T被构造" << std::endl;
        m_count = count;
    }

    ~T()
    {
        std::cout << "第" << m_count-- << "个T被销毁" << std::endl;
    }

    int test = 2;
};

int main()
{
    T* t1 = (T*)malloc(10 * sizeof(T));
    std::cout << t1[0].test;

    int* pint = (int*)malloc(10 * 4);
    pint[2] = 250;
    std::cout << pint[2];

    T* t2 = new T[100];

    int* pint2 = new int[200];
    pint2[100] = 5000;
    //free(pint);
    delete pint;
    delete t2;

    std::cout << pint2[100] << std::endl;
    delete pint2;
//    std::cout << pint2[100] << std::endl;
}