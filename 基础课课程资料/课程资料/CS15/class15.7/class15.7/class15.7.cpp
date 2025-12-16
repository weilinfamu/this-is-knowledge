// class15.7.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

char* ReadRef(const char* ref, const char* cmds)
{
	//pass:
	//id:123123 pass:asas
	for (int i = 0; cmds[i]; i++)
	{
		if (cmds[i] == ref[0])
		{
			bool bfind = true;
			int x;
			for (x = 0; ref[x]; x++)
			{
				if (ref[x] != cmds[i + x])
				{
					bfind = false;
					break;
				}
			}

			if (bfind) return (char*)&cmds[i + x];
		}
	}
	return nullptr;
}

int main(int count,char* arc[])
{
	char* id{}, * pass{}, *country{};
	const char* idRef{"id:"};
	const char* passRef{ "pass:" };
	const char* countryRef{ "country:" };

	for (int i = 1; arc[i]; i++)
	{
		if (id == nullptr)
		{
			id = ReadRef(idRef, arc[i]);
			if (id != nullptr) continue;
		}

		if (pass == nullptr)
		{
			pass = ReadRef(passRef, arc[i]);
			if (pass != nullptr) continue;
		}
		
		if (country == nullptr)
		{
			country = ReadRef(countryRef, arc[i]);
			if (country != nullptr)continue;
		}
	}

	if ((int)id * (int)pass * (int)country)
	{

		std::cout << "账号:" << id;
		std::cout << "密码:" << pass;
		std::cout << "国家:" << country;
	}
	else
	{
		std::cout << "请使用命令的方式调用本程序 输入 /? 查看帮助!";
	}
}
