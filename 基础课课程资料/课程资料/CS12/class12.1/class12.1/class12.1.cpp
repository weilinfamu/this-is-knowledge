// class12.1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int  a[5];
	int* ptrA{ a };
	
	*ptrA = 5;
	


	a[0] = 5;
	a[1] = 50001;
	a[2] = 50002;

	std::cout << a << std::endl;
	std::cout << &a[0] << std::endl;
	std::cout << ptrA[1] << std::endl;
	std::cout << a[1] << std::endl;

	std::cout << sizeof(a)<<std::endl;
	std::cout << sizeof(ptrA) << std::endl;


	int test[2][5]
	{
		{1001,1002,1003,1004,1005},
	    {2001,2002,2003,2004,2005}
	};

	int testA[2][6]
	{
		{0,1001,1002,1003,1004,1005},
		{0,2001,2002,2003,2004,2005}
	};

	std::cout << "address of testA[0]"<<testA[0] << std::endl;

	//1001,1002,1003,1004,1005,2001,2002,2003,2004,2005
	//int *ptest{ (int*)test };

	int* ptestA[5]; //五个int类型的指针
	
	int (*ptest)[6]{testA};//数组指针  
	std::cout << ptest << std::endl;
	ptest = ptest + 1; //+1*数据类型的大小6*int 6*int
	std::cout << ptest << std::endl;

	std::cout << test[1][4] << std::endl;
	std::cout << ptest[0][1] << std::endl;

	std::cout << sizeof(ptest) << std::endl;

}