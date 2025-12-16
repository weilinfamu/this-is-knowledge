// class10.5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <array>
int main()
{
	int  studentIdA[2]{ 999,999};//sizeof()/sizeof(int)
	int  studentIdB[2]{ 999,999 };//sizeof()/sizeof(int)

	std::array<int, 2> studentId { 10001,10002};
	std::array<int, 2> studentIdD{ 10001,10002 };
	
	studentId.fill(999);

	std::cout << (studentId==studentIdD) <<std::endl;

	

	for (int x : studentId)
	{
		std::cout << x<<std::endl;
	}

}
