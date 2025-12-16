// class14.4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <string>

using std::string;

int main()
{
	string id{ "id=;" };

	id.insert(3, "killertestid", 6);
	std::cout << id << std::endl;

	id.insert(3, "killertestid", 6, 6);
	std::cout << id << std::endl;

	id.insert(3, 6, '*');
	std::cout << id<<std::endl;

	id.insert(3, "testId");
	std::cout << id;

	


	string str{ "id=user;pass=6321123123123123123105;role=郝英俊;money=653201;daimond=99990;" };
	string strIn;
	string strOut;

	while (true)
	{
		std::cout << "请输入您要查阅的属性:\n";
		std::cin >> strIn; //要输入的字符串 属性
		int lfind = str.find(strIn+"=");
		if (lfind == std::string::npos)
			std::cout << "对不起,您要查阅的属性不存在!";
		else
		{
			int lend = str.find(";", lfind);
			strOut = str.substr(lfind + strIn.length() + 1, lend - lfind - strIn.length() - 1);
			std::cout << strOut<<std::endl;
		}

	}
}
