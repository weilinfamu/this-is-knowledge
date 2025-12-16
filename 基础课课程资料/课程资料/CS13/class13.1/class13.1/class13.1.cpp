// class13.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int* a=new int[5];
	int* b = a;
	delete[] a;

	std::unique_ptr<int[]> intPtr{ std::make_unique<int[]>(5) };
	std::unique_ptr<int[]> intPtrA{};

	//intPtrA = intPtr;
	//*intPtr = 500;

	//a = intPtr.get();

	//a = intPtr.release();
	std::cout << intPtr << " " << intPtrA<<std::endl;// << " " << intPtr[0];
	intPtrA = std::move(intPtr);
	std::cout << intPtr <<" " <<intPtrA;// << " " << intPtr[0];

}