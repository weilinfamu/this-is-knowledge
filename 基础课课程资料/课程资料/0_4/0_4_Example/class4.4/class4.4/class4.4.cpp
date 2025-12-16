#include <iostream>

int main()
{
	int a{ 10 };
	a++;
	++a;

	int b{5};
	int c{};

	c = b + a++;// c=b+a; a=a+1;
	
	c = b + ++a;//a=a+1; c=b+a
	
	c = 3*-b+++a;
	std::cout << c<<std::endl;
	c = 2*-b---a;
	std::cout << c<<std::endl;
}


