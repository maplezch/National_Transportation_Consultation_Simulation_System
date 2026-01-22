//添加班次
#include "globalvariable.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <map>
#include "admin.h"

//extern std::string start1, destination1, transportation1, request1, starttime1, offtime1, id1, price1;	//在readtf中使用
//extern std::map<std::string, std::string> mapforcity;

void Admin::addtf()
{
	std::cout << "文件输入/键盘输入：";
	std::string s;
	std::cin >> s;
	if (s == "键盘输入"||s=="2")
	{
		readtf();
		std::string data = id1;	//班次号
		data += " ";
		data = data + start1 + " " + destination1 + " " + starttime1 + " " + offtime1 + " " + transportation1 + " " + price1;
		auto it1 = mapforcity.find(start1);		//TODO:添加未找到城市代码的情况？
		std::string s1 = it1->second;
		//data += (s1 + " ");
		auto it2 = mapforcity.find(destination1);
		//data += (it2->second+" ");
		s1 += (it2->second);
		if (transportation1 == "train"||transportation1 == "火车")
		{
			s1 += "T.txt";
		}
		else if (transportation1 == "flight"||transportation1 == "飞机")
		{
			s1 += "F.txt";
		}
		std::fstream fs;
		fs.open(s1, std::ios::out | std::ios::app);
		fs << data << std::endl;
		fs.close();

		//std::fstream fs;
		fs.open("menu.txt", std::ios::out | std::ios::app);
		fs << s1 << std::endl;
		fs.close();

		std::cout << "add train/flight successfully!" << std::endl;
	}
	else if (s == "文件输入")
	{
		std::string filename;

		std::cout << "输入文件名：";
		std::cin >> filename;
		
		std::ifstream in(filename);

		std::string line;
		std::string data;
		std::string start1, destination1, transportation1, request1, starttime1, offtime1, id1, price1;

		while (getline(in, line))
		{
			std::istringstream is(line);
			is >> id1 >> start1 >> destination1 >> starttime1 >> offtime1 >> transportation1 >> price1;

			data = id1 + " " + start1 + " " + destination1 + " " + starttime1 + " " + offtime1 + " " + transportation1 + " " + price1;

			auto it1 = mapforcity.find(start1);		//TODO:添加未找到城市代码的情况？

			std::string s1 = it1->second;

			auto it2 = mapforcity.find(destination1);

			s1 += (it2->second);

			if (transportation1 == "train"||transportation1 == "火车")
			{
				s1 += "T.txt";
			}
			else if (transportation1 == "flight"||transportation1 == "飞机")
			{
				s1 += "F.txt";
			}

			std::fstream fs;
			fs.open(s1, std::ios::out | std::ios::app);
			fs << data << std::endl;
			fs.close();

			fs.open("menu.txt", std::ios::out | std::ios::app);
			fs << s1 << std::endl;
			fs.close();
		}
		in.close();
	}
	std::cout << "add train/flight successfully!" << std::endl;
}
