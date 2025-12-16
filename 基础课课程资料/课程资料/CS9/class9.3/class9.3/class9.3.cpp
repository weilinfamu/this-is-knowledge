// class9.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
    //while 版本
	/*
	int password{ 0 }, repassword{ 1 }, crackPass{};
	while (password!=repassword)
	{
		system("cls");
		std::cout << "请输入一个六位数密码:";
		std::cin >> password;
		std::cout << "请再输入一次";
		std::cin >> repassword;
	}
	std::cout << "开始执行破解程序";
	while (crackPass != password)crackPass++;
	std::cout << "程序破解成功!密码为"<<crackPass;
	*/
	//do while 版本
	int password,repassword,crackPass{-1};

	do
	{
		system("cls");
		std::cout << "请输入一个六位数密码:";
		std::cin >> password;
		std::cout << "请再输入一次";
		std::cin >> repassword;
	} while (password != repassword);

	std::cout << "开始执行破解程序";
	do crackPass++; while (crackPass != password);
	std::cout << "程序破解成功!密码为" << crackPass;

}
