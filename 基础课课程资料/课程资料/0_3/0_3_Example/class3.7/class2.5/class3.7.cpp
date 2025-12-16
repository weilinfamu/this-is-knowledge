
#include <iostream>

#define dVersion " v1.1"
#define dUrl "http://edoyun.ke.qq.com"

int main()
{
	system("color 07");

	std::cout << "================================================"<<std::endl;//顶部边框 16*3
	std::cout << std::endl;
	std::cout << std::endl;
	std::cout << std::endl;
	std::cout << std::endl;

	std::cout << "              麟江湖\"控制台\""<< dVersion << std::endl;//show the name
	std::cout << std::endl;
	std::cout << std::endl;
	std::cout << std::endl;
	std::cout << std::endl;

	std::cout << "                 正在加载游戏..." << std::endl;//加载
	std::cout << "                 进度【100/100】" << std::endl;//进度
	std::cout << std::endl;
	std::cout << std::endl;
	std::cout << std::endl;
	std::cout << std::endl;

	std::cout << "          官方网站 "<<dUrl << std::endl;//官方网站
	std::cout << "================================================"<<std::endl;//底部边框

	system("pause");
	system("cls");

	unsigned short birthYear;//出生年
	float weight; //体重
	unsigned short height; //身高
	unsigned short sex; //性别 0表示女 1表示男
	unsigned long long mobile; //手机号
	//18610599999


	std::cout << "================================================" << std::endl;//顶部边框 16*3
	std::cout << std::endl;
	std::cout << std::endl;
	std::cout << std::endl;
	std::cout << std::endl;

	std::cout << "              麟江湖\"控制台\"" << dVersion << std::endl;//show the name
	/*体重 身高 性别 手机号*/
	std::cout << "              请输入你的出生年:";
	std::cin >> birthYear;
	
	std::cout << "              请输入你的体重:";
	std::cin >> weight;
	
	std::cout << "              请输入你的身高:";
	std::cin >> height;
	
	std::cout << "              请输入你的性别:";
	std::cin >> sex;

	std::cout << "              请输入你的手机号:";
	std::cin >> mobile;

	unsigned long long endInfo;
	// 1999 45.5 171 1 18610599999 1 /0

	endInfo = (mobile / 2 + birthYear) * 10000000;
	float fls = height * height / weight;
	endInfo += fls;
	endInfo *= 10;
	
	endInfo += sex;

	std::cout << "你的激活密码为:" <<endInfo << std::endl;
	std::cout << "请登录官方网站，用激活密码换取激活码!";

	std::cout << std::endl;
	std::cout << std::endl;
	std::cout << std::endl;

	std::cout << "                 " << std::endl;//加载
	std::cout << "                 " << std::endl;//进度
	std::cout << std::endl;
	std::cout << std::endl;
	std::cout << std::endl;
	std::cout << std::endl;

	std::cout << "          官方网站 " << dUrl << std::endl;//官方网站
	std::cout << "================================================" << std::endl;//底部边框
	
	system("pause");
}

