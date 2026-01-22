//初始化图
//初始化两张图，一张对应火车，一张对应飞机

#include <iostream>
#include <fstream>
#include <sstream>
#include "edge.h"
#include "vertex.h"
#include "globalvariable.h"
#include <vector>
#include <string>
#include <algorithm>
#include "user.h"


//std::vector<vertex> alistoftrain;		//定义在globalvariable.h文件中

//void initialofmapforcity()	//改为独立文件定义

//std::vector<vertex> alistofflight;	//定义在globalvariable.h文件中

void User::initialofalisttrain()
{
	for (auto it : mapforcity) {
		vertex v1(it.second);
		alistoftrain.push_back(v1);
	}
}

void User::initialofalistflight()
{
	for (auto it : mapforcity) {
		vertex v2(it.second);
		alistofflight.push_back(v2);
	}
}

void User::initial()
{
	initialofmapforcity();

	initialofalisttrain();

	initialofalistflight();

	std::ifstream in("menu.txt");
	std::string line, data,tmp;
	std::string::size_type idx,idy;
	while (getline(in, line))
	{
		std::istringstream is(line);
		is >> tmp;
		idx = tmp.find("T.txt");	//建火车图
		idy = tmp.find("F.txt");	//建飞机图
		if (idx != std::string::npos)
		{		
			std::ifstream in2(tmp);
			std::string line2, data2;
			std::string id2, start2, destination2, starttime2, arrivaltime2, transportation2, price2;
			while (getline(in2, line2))
			{
				std::istringstream is2(line2);
				is2 >> id2 >> start2 >> destination2 >> starttime2 >> arrivaltime2 >> transportation2 >> price2;
				edge ie(id2, start2, destination2, transportation2, std::stoi(starttime2), std::stoi(arrivaltime2), std::stoi(price2));
				std::string targetname;

				targetname = mapforcity[start2];

				auto it2 = std::find_if(alistoftrain.begin(), alistoftrain.end(), cmp3(targetname));
				if (it2 != alistoftrain.end())
				{
					//it2->ptoe->push_back(ie);
					it2->ptoe.push_back(ie);
				}
			}
		}
		else if (idy != std::string::npos)
		{
			std::ifstream in3(tmp);
			std::string line3, data3;
			std::string id3, start3, destination3, starttime3, arrivaltime3, transportation3, price3;
			while (getline(in3, line3))
			{
				std::istringstream is3(line3);
				is3 >> id3 >> start3 >> destination3 >> starttime3 >> arrivaltime3 >> transportation3 >> price3;
				edge ie(id3, start3, destination3, transportation3, std::stoi(starttime3), std::stoi(arrivaltime3), std::stoi(price3));
				std::string targetname;

				targetname = mapforcity[start3];

				auto it3 = std::find_if(alistofflight.begin(), alistofflight.end(), cmp3(targetname));

				if (it3 != alistofflight.end())
				{
					//it3->ptoe->push_back(ie);
					it3->ptoe.push_back(ie);
				}
			}
		}
	}
}


	//文件中班次信息这样记录：
	//班次 出发地 目的地 出发时间 到达时间 交通工具 票价

	//std::string number;      //班次号
	//std::string startplace;  //出发地名
	//std::string destination; //目的地名
	//std::string transport;   //交通工具
	//int starttime;      //出发时间
	//int arrivaltime;    //到达时间
	//int cost;           //票价