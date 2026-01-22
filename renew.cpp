#include <iostream>
#include "globalvariable.h"
#include "admin.h"

void Admin::renew()
{
	std::cout << "可执行操作：" << std::endl;
	std::cout << "删除班次——1" << std::endl;
	std::cout << "增加班次——2" << std::endl;
	std::cout << "删除城市——3" << std::endl;
	std::cout << "增加城市——4" << std::endl;
	std::cout << "exit——5" << std::endl;
	std::cout << "输入操作编号以进行操作：" ;
	int op;
	std::cin >> op;
	if (op == 1)
	{
		deltf();	//删除班次
	}
	else if (op == 2)
	{
		addtf();	//添加班次
	}
	else if (op == 3)
	{
		delcity();	//删除城市
	}
	else if (op == 4)
	{
		addcity();	//添加城市
	}
	else if (op == 5)
	{
		pass2 = false;
	}
	else
	{
		std::cout << "error! no operation match!" << std::endl;
	}
}