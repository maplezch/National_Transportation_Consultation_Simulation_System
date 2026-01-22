//读取班次参数

#include <iostream>
#include "globalvariable.h"
#include "admin.h"

extern std::string start1, destination1, transportation1, request1, starttime1, offtime1, id1, price1;	//在readtf中使用

//start1 = "NULL";

void Admin::readtf()
{
	//start1 = "NULL";
	//std::string start1, destination1, transportation1, request1,starttime1,offtime1,id1,price1;	//在globalvariable中定义
	std::cout << "请按照提示输入以下信息：" << std::endl;
	std::cout << "出发地：";
	std::cin >> start1;
	std::cout << "目的地：";
	std::cin >> destination1;
	std::cout << "交通工具：";
	std::cin >> transportation1;

	std::cout << "出发时间：";
	std::cin >> starttime1;
	std::cout << "到达时间：";
	std::cin >> offtime1;

	std::cout << "班次号：";
	std::cin >> id1;

	std::cout << "票价：";
	std::cin >> price1;

	/*std::cout << "要求（请从'最快到达'、'费用最低'、'中转次数最少'中选择一个输入）：";
	std::cin >> request1;*/
}

//文件中班次信息这样记录：
//班次 出发地 目的地 出发时间 到达时间 交通工具 票价