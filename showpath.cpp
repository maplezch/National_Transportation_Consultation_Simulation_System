//输出查找到的路径

#include <iostream>
#include "globalvariable.h"
#include <vector>
#include "edge.h"
#include "user.h"

//extern int method;
//extern std::vector<edge> thepath;

void User::showpath()
{
	int sum=0;
	if (thepath.empty())
	{
		std::cout << "not found matched path" << std::endl;
		return;
	}
	else
	{
		if (method == 1)
		{
			std::cout << "当前为最快到达的方案" << std::endl;			
		}
		else if (method == 2)
		{
			std::cout << "当前为费用最低的方案" << std::endl;
		}
		else if (method == 3)
		{
			std::cout << "当前为费用最低的方案" << std::endl;
		}
		else
		{
			std::cout << "error!no match method" << std::endl;
		}
		std::cout << "航班/火车号码\t出发地\t目的地\t出发时间\t到达时间\t交通工具\t票价" << std::endl;
		for (auto it = thepath.begin(); it != thepath.end(); it++)
		{
			sum += (*it).cost;
			std::cout << (*it).number << "\t" << (*it).startplace << "\t" << (*it).destination << "\t" << (*it).starttime << "\t" << (*it).arrivaltime << "\t" << (*it).transport << "\t" << (*it).cost << std::endl;
		}
		//int toltaltime = thepath[thepath.size()].arrivaltime - thepath[0].starttime;
		int toltaltime = thepath[thepath.size()-1].arrivaltime - thepath[0].starttime;
		std::cout << "耗费总时间：" << toltaltime << std::endl;
		std::cout << "所需旅费：" << sum << std::endl;
		std::cout << "中转次数：" << (thepath.size() - 1) << std::endl;
	}
}