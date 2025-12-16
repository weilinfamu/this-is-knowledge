// class6.2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{

	/*作业*/

	char cIn; //声明一个变量
	std::cout << "请输入一个字符:";
	std::cin >> cIn;

	if (cIn > 47)
	{
		if (cIn < 58) std::cout << "\n您输入的是一个数字" << cIn;

		if (cIn >= 65)
		   if (cIn <= 90) std::cout << "\n您输入的是大写字母" << cIn << "我们给它转换成了小写" << char(cIn + 32);

			if (cIn > 96)
                if (cIn < 123)
					std::cout << "\n您输入的是小写字母" << cIn << "我们给它转换成了大写" << (char)(cIn - 32);
	}



	return 1;


	int a{ 5000 };
	int b{ 1 };

	std::cout << "\n请输入您的取款金额：";
	std::cin >> b;

	if (b)
	{
		if (b > 0) std::cout << "取款!"; else  std::cout << "存款";
	}
	else
	{
		std::cout << "捣乱\n";
		std::cout << "警察快来啊！\n";
	}


	


	


	

	

	if (a = b) std::cout << "\n我们一样有钱!";//if(a=b) == if(b) b true false

	if (a > b)
	{
		std::cout << "你真有钱!" << std::endl;
		std::cout << "你实在是真的有钱!";
	}

	if (a <= b) std::cout << "你这个无耻的骗子!";

	
	

	/*
	
	*/
	


}
