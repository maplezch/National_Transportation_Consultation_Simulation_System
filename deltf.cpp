//删除班次函数
#include "globalvariable.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <map>
#include "admin.h"


//extern std::map<std::string, std::string> mapforcity;

void Admin::deltf()
{
	std::cout << "文件输入/键盘输入：";
	std::string s;
	std::cin >> s;
	if (s == "键盘输入")
	{
		//readforu();
		readtf();
		auto it1 = mapforcity.find(start1);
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

		std::string line;
		std::string tmp;
		std::ifstream in(s1);
		std::string data;
		while (getline(in, line))
		{
			std::istringstream is(line);
			is >> tmp;
			if (tmp != id1) data += (line + "\n");
		}
		in.close();
		std::ofstream os(s1);
		os << data;
		os.close();
		std::cout << "delete train/flight successfully" << std::endl;
		std::cout << std::endl;
	}
	else if (s == "文件输入")
	{
		std::string filename;

		std::cout << "输入文件名：";
		std::cin >> filename;

		std::ifstream in(filename);

		std::string line;

		std::string start, end, id, transport;

		while (getline(in, line))
		{
			std::istringstream is(line);
			is >> start >> end >> id >> transport;

			auto it1 = mapforcity.find(start);

			std::string s1 = it1->second;

			auto it2 = mapforcity.find(end);

			s1 += (it2->second);

			if (transport == "train"|| transport == "火车")
			{
				s1 += "T.txt";
			}
			else if (transport == "flight"|| transport == "飞机")
			{
				s1 += "F.txt";
			}

			std::string line2;
			std::string tmp;
			std::ifstream in2(s1);
			std::string data;
			while (getline(in2, line2))
			{
				std::istringstream is(line2);
				is >> tmp;
				if (tmp != id) data += (line2 + "\n");
			}
			in2.close();

			std::ofstream os(s1);
			os << data;
			os.close();
		}
		in.close();
	}
	std::cout << "delete train/flight successfully" << std::endl;
}


//选择键盘输入 / 文件输入
//对于键盘输入：
//提示按照格式输入删除所需的信息，读取信息，在邻接表和相应文件中删除。
//对于文件输入：
//提示输入文件名，读取信息，在邻接表和相应文件中删除。