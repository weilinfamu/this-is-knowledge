// class14.3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <string>
using std::string;
int main()
{
	string str_1{"studengId:560001username:56203;asdasdsadasdastudengId:560002" };
	string studentId;

	//std::cout << str_1.find("studengId:");
	int Getlenth = str_1.rfind("studengId:",0);
	if (Getlenth == std::string::npos)
	{
		std::cout << "没找到!";
	}
	else
	{
		Getlenth +=10;
		studentId = str_1.substr(Getlenth);
		std::cout << studentId;
	}
	

	

	/*
	//0-15
	int cIn;
	std::cin >> cIn;
	string str{ "0123456789ABCDEF" };
	std::cout << str[cIn];
	*/
}