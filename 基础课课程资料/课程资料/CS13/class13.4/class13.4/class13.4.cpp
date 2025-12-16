// class13.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
//#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include<locale>

int main()
{

	
	char str[0xFF];
	std::cin >> str;
	std::cout << strlen(str);//

	
	/*
	setlocale(LC_ALL, "chs");
	wchar_t wstr[0xFF];
	
	std::wcout << L"请输入您的名字" << std::endl;
	std::wcin >> wstr;
	std::wcout << wstr;
	std::cout << wcslen(wstr);
	
	int  x[0x10];
	char Name[0x10];
	std::cout << Name;



	
	char Name[0x5];
	printf("请输入您的名字:");
	scanf_s("%s", Name,5);
	printf("您的名字是[%s]", Name);

	
	setlocale(LC_ALL, "chs");
	wchar_t* wstr=new wchar_t[0x5];
	wscanf(L"%s", wstr);
	wprintf(L"您的名字是[%s]", wstr);
	*/

	
}


