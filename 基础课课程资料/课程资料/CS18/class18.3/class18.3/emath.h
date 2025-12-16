//#pragma once

#ifndef _HEMATH_
#define _HEMATH_

#include "c.h"
int ave(int a, int b);
int bigger(int a, int b);
extern int acount;
static int atest = 999;
//静态函数
static void Test()
{

}
//内联函数
//静态函数
inline int  TestA()
{
	return 1;
}

#endif // !_HEMATH_


