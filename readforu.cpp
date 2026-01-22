//读取用户查询输入的函数
#include <iostream>
#include "globalvariable.h"
#include "user.h"

void User::readforu()   //读取用户查询输入的函数
{
	//std::string startplace3, destination3, transport3, request3;	//在globalvariable.h中定义
	std::cout << "出发地：";
	std::cin >> startplace3;
	std::cout << "目的地：";
	std::cin >> destination3;
	std::cout << "交通工具：";
	std::cin >> transport3;
	std::cout << "要求（请从最快到达、费用最低、中转次数最少中选择一个）：";
	std::cin >> request3;
}