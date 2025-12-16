// 变量的生命周期
#include <iostream>
int a{ 100 };

int main()
{
	int a{ 160 };
	{
		int c{ 260 };
		int a{ 350 };		
		{

			char a = 'A';
			std::cout << ::a << std::endl;
		}
		std::cout << a << std::endl;
	}
	std::cout << a << std::endl;
}





