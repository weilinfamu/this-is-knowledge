// class13.2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int* a{};
	std::shared_ptr<int> ptrA{ std::make_shared<int>(5) };
	
	//std::cout << ptrA.unique() << std::endl;

	std::shared_ptr<int> ptrB{ ptrA };
	std::shared_ptr<int> ptrC{ ptrA };
	std::shared_ptr<int> ptrD{ ptrA };

	//
	
	ptrC.reset();
	ptrD.reset();
	ptrA.reset();

	ptrB.reset();
	std::cout << ptrA.use_count() << std::endl;

	std::cout << ptrC << " " << ptrC << std::endl;
	std::cout << ptrB << " " << ptrB << std::endl;
	std::cout << ptrA << " "<< ptrA;
}


