// class14.5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <string>

using std::string;
int main()
{
	string strId{ "id=user;" };
	//strId.replace(3, 4, "zhangsan!pkaq",9,4);
	//strId.replace(3, 4, "zhangsan!");
	//strId.replace(3, 4, 6, '*');

	//strId.erase();
	strId.clear();
	std::cout << strId<<std::endl;

	string str{ "12345" };
	std::cout << str[0]<<std::endl;

	std::cout << (int)&str << " " << (int)&str[0] << " " <<(int)&str[1]<<std::endl;
	str = str + "65sssssssssssss";
	std::cout << (int)&str << " " << (int)&str[0] << " " << (int)&str[1] << std::endl;

	const char* baseStr = str.c_str();
	char* dataStr = str.data();
	std::cout << (int)&str << " " << (int)&str[0] << " " << (int)&str[1] <<" "<< (int)baseStr<<std::endl;
	dataStr[0] = '5';
	std::cout << (int)str[str.length()];

}

