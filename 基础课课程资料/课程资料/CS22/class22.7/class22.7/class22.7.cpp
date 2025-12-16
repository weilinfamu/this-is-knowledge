// class22.7.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

class hstring
{
private:
    char* c_str;
    unsigned short len;

    unsigned short lenth(const char* str)
    {
        unsigned short len{};
        while (str[len++]);
        return len;
    }
public:
    hstring()
    {
        len = 1;
        c_str = new char[1]{0};
    }

    hstring(const hstring& hstr):hstring(hstr.Show())
    {
        
    }

    hstring(const char* str)
    {
        len = lenth(str);
        c_str = new char[len];
        memcpy(c_str, str, len);
    }

    char* Show() const
    {
        return c_str;
    }

    ~hstring()
    {
        delete[] c_str;
    }

    void SetStr(const char* str)//10000000000000000000 100
    {
        unsigned short mlen = lenth(str);
        if (mlen > len)
        {
            delete[] c_str;
            c_str = new char[len];
        }
        memcpy(c_str, str, mlen);
    }
};

int main()
{
    hstring str="你好!地球人";
    hstring strA(str);
    str.SetStr("\nending!");
    std::cout << strA.Show();
    //str = "sss";
    std::cout << str.Show();
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
