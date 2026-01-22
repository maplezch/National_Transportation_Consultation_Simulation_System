//寻路模块头文件
//包含三种寻路函数：最快到达、费用最低、中转次数最少
#include <iostream>
#include "globalvariable.h"
#include "user.h"


void User::findpath()
	{
		startplace3=mapforcity[startplace3];	//将城市名转换为城市代码

		if (request3 == "最快到达")
		{
			method = 1;
			thepath = fastpath();
		}
		else if (request3 == "费用最低")
		{
			method = 2;
			thepath = cheapestpath();
		}
		else if (request3 == "中转次数最少")
		{
			method = 3;
			thepath = leastnodepath();
		}
		else
		{
			std::cout << "Error! no match request!" << std::endl;
		}
	}

