#ifndef LOGIN_H
#define LOGIN_H

#include <iostream>
#include <string>
#include "globalvariable.h"

std::string pin = "12345";

//bool pass1 = false;	//在globalvariable文件中定义
//bool pass2 = false;	//在globalvariable文件中定义

void login()
{
	std::cout << "用户/管理员：";
	std::string e1;
	std::cin >> e1;
	if (e1 == "用户"||e1=="1")
	{
		std::cout << "用户登录成功！" << std::endl;
		pass1 = true;
	}
	else if (e1 == "管理员"||e1=="2")
	{
		std::cout << "密码：";
		std::string p1;
		std::cin >> p1;
		if (p1 == pin||p1=="1")
		{
			std::cout << "管理员登录成功!" << std::endl;
			pass2 = true;
		}
		else
		{
			std::cout << "密码错误！" << std::endl;
		}
	}
}

#endif // LOGIN_H