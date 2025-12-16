// class14.6.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <string>
#include <sstream>
using std::string;
int main()
{



	std::stringstream strS;

	strS << "你好" << "123 ["<< std::hex<<12530 <<"]";

	string strX = strS.str();

	std::cout << strX;

	string cIn = "15963";;
	
	int x=std::stoi(cIn);
	std::cout << x+1;

	string strIn;
	std::cin >> strIn;

	int length{ 0 };
	for (int i = 0; strIn[i]; i++)
	{
		if (strIn[i] < 0)i++;
		length++;
	}

	std::cout << length;
}

