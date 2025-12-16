#include <iostream>
#include "emath.h"
#include "emath.h"
#include "emath.h"
#include "emath.h"
#include "emath.h"
#include "emath.h"

//#define _VIP

void ShowWelcome()
{

#ifdef _VIP
	std::cout << "爸爸您好!";
#endif // _VIP

}

int main()
{
	ShowWelcome();

	int c = ave(100, 200);
	std::cout << c << std::endl;

	int d = bigger(100, 200);
	std::cout << d << std::endl;

	std::cout << acount<<std::endl;

	c = atest;

	std::cout << atest;
}