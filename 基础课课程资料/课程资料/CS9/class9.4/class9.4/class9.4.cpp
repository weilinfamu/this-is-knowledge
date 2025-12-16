// class9.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int password{ 98620154 };
	int crackPass{};
	//goto版本
lcrack:
	if (crackPass != password)
	{
		crackPass++;
		goto lcrack;
	}
	
	std::cout << "路由PIN=" << crackPass;

	//for

	for (crackPass = 0; crackPass < 100000000; crackPass++)
		if (crackPass == password) break;
	std::cout << "\n路由PIN=" << crackPass;

	//for
	for (crackPass = 0; crackPass != password; crackPass++);
	std::cout << "\n路由PIN=" << crackPass;

	//while
	crackPass = 0;
	while (crackPass != password)crackPass++;
	std::cout << "\n路由PIN=" << crackPass;

	//do while
	crackPass = -1;
	do crackPass++; while (crackPass != password);
	std::cout << "\n路由PIN=" << crackPass;


}
