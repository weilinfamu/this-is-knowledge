// class4.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//字符

#include <iostream>
#include <locale>
int main()
{
	setlocale(LC_ALL, "chs");//设置本地语言集为中文

	char charA{'\''}; //字母
	char charB{ 65 }; //数字初始化

	wchar_t wcharA{L'a'}; //宽字节

	char16_t char16{ u'A' }; //utf-16
	char32_t char32{ U'A' }; //utf-32
	//char charC{ '我' };

	//char8_t char8 utf-8

	charA++;
	std::cout << "line1";
	std::cout << "line2" << std::endl;

	std::wcout << wcharA;
}

