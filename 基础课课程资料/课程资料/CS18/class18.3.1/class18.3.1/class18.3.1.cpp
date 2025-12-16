

#include <iostream>
#include "emath.h"
int main()
{

	int c{ 200 };
	std::unique_ptr<int> a{ &c };
	std::cout << (int)*a;
}

