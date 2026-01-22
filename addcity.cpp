//添加城市函数
#include "globalvariable.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include "admin.h"

void Admin::addcity()
{
	std::cout << "文件输入/键盘输入：";
	std::string s;
	std::cin >> s;
	if (s == "键盘输入"||s=="1")
	{
		std::cout << "输入城市名：";
		std::cin >> cityname1;
		std::string citycode;
		std::cout << "输入城市代码：";
		std::cin >> citycode;
		std::string data = cityname1 + " " + citycode;
		std::ofstream os("citymenu.txt", std::ios::app);
		os << "\n" << data;
		os.close();
	}
	else if (s == "文件输入"||s=="2")
	{
		std::string filename;
		std::cout << "输入文件名：";
		std::cin >> filename;
		std::ifstream in(filename);
		std::string line,cityname,citycode;
		std::string data;
		while (getline(in, line))
		{
			data += (line + "\n");
		}
		in.close();
		std::ofstream os("citymenu.txt", std::ios::app);
		//os << "\r\n" ;
		//os << std::endl;
		os << "\n";
		os << data;
		os.close();
	}
	std::cout << "添加城市成功！" << std::endl;
}