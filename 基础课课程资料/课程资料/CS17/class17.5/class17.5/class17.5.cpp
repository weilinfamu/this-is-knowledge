


#include <iostream>


template<typename T1,typename T2>
decltype(auto) bigger(T1 &a, T2 &b)
{
	return a > b ? a : b;//int float 
}

int main()
{
	float  a = 50;
	int    b = 50000000;
	//float& lx = b;

	bigger(a, b);

	std::cout<< b;
}


