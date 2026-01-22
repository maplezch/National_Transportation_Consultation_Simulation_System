#include <iostream>
#include "globalvariable.h"
#include "login.h"
#include "user.h"
#include "admin.h"

using namespace std;

int main()
{
	std::cout << "------欢迎来到全国交通咨询模拟系统------" << std::endl; 
	login();	//	登录模块函数；

	if (pass1)
	{
		User user;
		user.initial();

		while (pass1)	//用户
		{
			user.readforu();	//读取用户输入函数
			user.findpath();	//寻路函数
			user.showpath(); //输出函数
			std::cout << "是否继续查询？(yes/no):";
			std::string x;
			std::cin >> x;
			if (x == "no")
			{
				cout << "————————谢谢使用！————————" << endl;
				break;
			}
		}
	}
	else if (pass2)		//管理员
	{
		Admin admin;
		while (pass2)
		{
			admin.initialofmapforcity();
			admin.renew();
		}
	}

	return 0;
}

//测试结果：

//登录模块成功

//管理员删除城市成功(完全)
//管理员添加城市成功(完全)
//管理员添加班次成功(完全)
//管理员删除班次成功(完全)

//用户查询初步测试成功
//用户查询（最快到达）火车已通过测试
//用户查询（费用最低）火车已通过测试
//用户查询（最少节点）火车已通过测试


	//	管理员分支：
	//	While循环
	//{
	//	更新模块函数（选择四个功能函数）
	//}
	//	用户分支：
	//	初始化模块函数；
	//	While循环
	//{
	//	输入函数；
	//	寻路函数（根据输入要求的决策三选一）
	//	输出函数；
	//}
