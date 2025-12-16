#include <iostream>


int main()
{
	unsigned long long uId, uPass;

	std::cout << "麟江湖 游戏注册\n\n请输入您的账号(16位十六进制):";
	std::cin >>std::hex>> uId;
	std::cout << "\n\n请输入您的密码:";
	std::cin >> uPass;
    //注册部分
	//

	if ((uId > 0xFFFFF) && (uPass > 0xFFFFF))
	{
		unsigned long long uInId, uInPass;
		system("cls");
		std::cout << "麟江湖 登录游戏\n\n请输入您的账号(16位十六进制):";
		std::cin >> uInId;
		std::cout << "\n\n请输入您的密码:";
		std::cin >> uInPass;

		if (uId == uInId)
		{
			if (uPass == uInPass)
			{
				std::cout << "登录游戏!";
			}
			else
			{
				std::cout << "对不起!您的密码输入错误!";
			}
		}
		else
		{
			std::cout << "对不起!您的账号输入错误!";
		}

	}
	else std::cout << "注册失败!账号或者密码不足五位!";
}
