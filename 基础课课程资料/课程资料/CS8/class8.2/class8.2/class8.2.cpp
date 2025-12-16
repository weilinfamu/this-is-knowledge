// class8.2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int password, repassword;
lset:
	system("cls");
	std::cout << "请您设置一个六位数密码:";
	std::cin >> password;
	std::cout << "请再次输入您的密码:";
	std::cin >> repassword;

	if (password == repassword)
	{
		system("cls");
		std::cout << "破解程序启动!";

		for (int hackPass=0;hackPass<1000000;hackPass++)
		{
			if (hackPass == password)
			{
				std::cout << "您设置的密码是:" << hackPass;
				goto lexit;
			}
		}

	}
	else
	{
		goto lset;
	}
lexit:
	std::cout << "\n密码破解成功!";

}
