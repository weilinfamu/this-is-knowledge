// class14.2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
#include <iostream>
#include <string>
using std::string;

#define SoftName "EDY"
#define SoftVersion "2.0"
#define SoftVersion1 "3.0"

int main()
{

	string str{ "123"};
	str.append("560ABC",1,3);
	str.append(" 456").append(" 567").append(" 89A");

	string strB;
	strB = str.substr(7).substr(4,3);

	//char a;
	//std::cin >> a;
	//str += a+'o';

	//string str;
	//str = "abc" + ("bcd" + string{ "123" });
	//str = str + "nba!";
	//str += "nba!" + ("12123"+ string{ "sss" });
	//string strB;
	//strB = "123123" "456444";
	strB = "你好123";
	std::cout<<strB.length();

}