// class10.6.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <vector>

int main()
{
	int userId;
	std::vector<int> studentId;

	studentId.assign(5, 100);


	do
	{
		std::cout << "请输入学号:";
		std::cin >> userId;
		if (!userId) break;
		studentId.push_back(userId);
	} while (true);

	//studentId.clear();

	if (studentId.empty())std::cout << "空的!";
	//std::cout << studentId.size()<<std::endl;
	//studentId.push_back(9600);
	//std::cout << studentId.size() << std::endl;

	for (int x : studentId)
	{
		std::cout << x << std::endl;
	}

}

