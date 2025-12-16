// class14.7.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

// class14.7.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <string>

using std::string;


typedef struct Role
{

	string Id;
	int    Exp;

}*PROLE;


//获取数据长度(数据字符串)
int GetDataCount(string str)
{
	int icount{};
	for (int i = 0; i < str.length(); i++)
	{
		if (str[i] == ';')
		{
			icount++;
			i += 3;
		}
	}

	return icount / 2;
}


void GetStringData(PROLE prole,string& strData,int istart)
{
	istart = strData.find("id=", istart);
	if (istart == std::string::npos) return;
	int iend = strData.find(";", istart + 3);
	prole->Id = strData.substr(istart + 3, iend - istart - 3);
	istart = iend + 1;

	istart = strData.find("exp=", istart);
	iend = strData.find(";", istart + 4);
	prole->Exp = std::stoi(strData.substr(istart + 4, iend - istart - 4));
	istart = iend + 1;

	return GetStringData(++prole, strData, istart);
}

int main()
{
	string strData = "id=Tomy Clare;exp=9523;id=Sunny;exp=9523;id=DyBaby;exp=25301;id=Simple;exp=25301;id=Bkacs11;exp=2100;id=DumpX;exp=36520;";

	int  icount{ GetDataCount(strData) };
	PROLE pRole = new Role[icount];
	GetStringData(pRole, strData, 0);
	/*
	icount = 0;
	
	do
	{
		istart = strData.find("id=", istart);
		if (istart == std::string::npos) break;
		iend = strData.find(";", istart + 3);
		pRole[icount].Id = strData.substr(istart + 3, iend - istart - 3);
		istart = iend + 1;

		istart = strData.find("exp=", istart);
		iend = strData.find(";", istart + 4);
		pRole[icount++].Exp = std::stoi(strData.substr(istart + 4, iend - istart - 4));
		istart = iend + 1;


	} while (true);
	*/

	for (int i = 1; i < icount; i++)
	{
		for (int y = 1; y < icount; y++)
		{
			if (pRole[y].Exp > pRole[y - 1].Exp)
			{
				Role tmp = pRole[y - 1];
				pRole[y - 1] = pRole[y];
				pRole[y] = tmp;
			}
		}
	}

	for (int i = 0; i < icount; i++)
	{
		std::cout << pRole[i].Id << "   " << pRole[i].Exp << std::endl;
	}


}


