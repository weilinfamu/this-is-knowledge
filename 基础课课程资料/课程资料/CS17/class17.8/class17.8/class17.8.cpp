// class17.8.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
template<typename T>
void Swap(T& a, T& b)
{
	T tmp{ a };
	a = b;
	b = tmp;
}

template<typename T>
void Sort(T* ary, unsigned count, bool BigSort = true)
{
     for(unsigned i=1;i<count;i++)
		 for (unsigned i = 1; i < count; i++)
		 {
			 bool bcase = BigSort ? ary[i] > ary[i - 1]:ary[i] < ary[i - 1];
			 if (bcase) Swap(ary[i], ary[i - 1]);
		 }
}

int main()
{
	int   a[6]{ 123,456,789,20,10,3562 };
	short a1[6]{ 123,456,789,20,10,3562 };

	std::string a2[5]{ "12","asd","sdf","sesdas","sdasd" };

	Sort(a1, 6);
	Sort(a, 6);
	Sort(a2, 5);
	for (auto x : a)std::cout << x << std::endl;
	for (auto x : a1)std::cout << x << std::endl;
	for (auto x : a2)std::cout << x << std::endl;
}