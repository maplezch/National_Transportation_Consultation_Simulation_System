//删除城市函数
#include "globalvariable.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <cstdio>
#include <map>
#include "admin.h"

//extern std::string cityname1;
//extern std::map<std::string, std::string> mapforcity;

void Admin::delcity()
{
	std::cout << "文件输入/键盘输入：";
	std::string s;
	std::cin >> s;
	if (s == "键盘输入")
	{
		std::cout << "输入城市名：";
		std::cin >> cityname1;
		auto it1 = mapforcity.find(cityname1);
		std::string citycode1 = it1->second;

		std::string line1;
		std::string tmp1;
		std::ifstream in("citymenu.txt");
		std::string data1;
		while (getline(in, line1))
		{
			std::istringstream is(line1);
			is >> tmp1;
			if (tmp1 != cityname1) data1 += (line1 + "\n");
		}
		in.close();
		std::ofstream os("citymenu.txt");
		os << data1;
		os.close();

		std::string line;
		std::string tmp;
		std::ifstream in2("menu.txt");
		std::string data;
		std::string::size_type idx;
		while (getline(in2, line))
		{
			std::istringstream is(line);
			is >> tmp;
			idx = tmp.find(citycode1);
			if (idx == std::string::npos)
			{
				data += (line + "\n");
			}
			else
			{
				const char* p = tmp.data();
				remove(p);
			}
		}
		in2.close();
		std::ofstream os2("menu.txt");
		os2 << data;
		os2.close();
	}
	else if (s == "文件输入")
	{
		std::string filename;

		std::cout << "输入文件名：";
		std::cin >> filename;

		std::ifstream in(filename);

		std::string line, cityname, citycode;

		while (getline(in, line))
		{
			std::istringstream is(line);
			is >> cityname >> citycode;


			std::string line1;
			std::string tmp1;
			std::ifstream in("citymenu.txt");
			std::string data1;
			while (getline(in, line1))
			{
				std::istringstream is(line1);
				is >> tmp1;
				if (tmp1 != cityname) data1 += (line1 + "\n");
			}
			in.close();
			std::ofstream os("citymenu.txt");
			os << data1;
			os.close();

			std::string line2;
			std::string tmp;
			std::ifstream in2("menu.txt");
			std::string data;
			std::string::size_type idx;
			while (getline(in2, line2))
			{
				std::istringstream is(line2);
				is >> tmp;
				idx = tmp.find(citycode);
				if (idx == std::string::npos)
				{
					data += (line2 + "\n");
				}
				else
				{
					const char* p = tmp.data();
					remove(p);
				}
			}
			in2.close();
			std::ofstream os2("menu.txt");
			os2 << data;
			os2.close();
		}
		in.close();
	}
	// else if (s == "文件输入")
	// {
	// 	std::string filename;
	// 	std::cout << "输入文件名：";
	// 	std::cin >> filename;
	// 	std::ifstream in(filename);
	// 	std::string line, cityname, citycode;
	// 	//std::string data;
	// 	while (getline(in, line))
	// 	{
	// 		std::istringstream is(line);
	// 		is >> cityname >> citycode;


	// 		std::string line1;
	// 		std::string tmp1;
	// 		std::ifstream in("citymenu.txt");
	// 		std::string data1;
	// 		while (getline(in, line1))
	// 		{
	// 			std::istringstream is(line1);
	// 			is >> tmp1;
	// 			if (tmp1 != cityname) data1 += (line + "\n");
	// 		}
	// 		in.close();
	// 		std::ofstream os("citymenu.txt");
	// 		os << data1;
	// 		os.close();

	// 		std::string line;
	// 		std::string tmp;
	// 		std::ifstream in2("menu.txt");
	// 		std::string data;
	// 		std::string::size_type idx;
	// 		while (getline(in2, line))
	// 		{
	// 			std::istringstream is(line);
	// 			is >> tmp;
	// 			idx = tmp.find(citycode);
	// 			if (idx == std::string::npos)
	// 			{
	// 				data += (line + "\n");
	// 			}
	// 			else
	// 			{
	// 				const char* p = tmp.data();
	// 				remove(p);
	// 			}
	// 		}
	// 		in2.close();
	// 		std::ofstream os2("menu.txt");
	// 		os2 << data;
	// 		os2.close();
	// 	}
	// 	in.close();
	// 	// std::ofstream os("citymenu.txt");
	// 	// os << data;
	// 	// os.close();
	// }
	std::cout << "删除城市成功！" << std::endl;
}