#include "globalvariable.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <cstdio>
#include <map>
#include "user.h"

//extern std::map<std::string, std::string> mapforcity;

void User::initialofmapforcity()	
{
	std::string line;
	std::ifstream in("citymenu.txt");
	std::string cityname, citycode;
	while (getline(in, line))
	{
		std::istringstream is(line);
		is >> cityname >> citycode;
		mapforcity[cityname] = citycode;
	}
	in.close();
}
