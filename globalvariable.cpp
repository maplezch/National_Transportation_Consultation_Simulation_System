//#pragma once
#include "globalvariable.h"
#include <string>
#include <map>
#include "vertex.h"
#include "edge.h"

//全局变量在此文件中定义

//extern "C";

bool pass1 = false;		//在login,renew中使用
bool pass2 = false;		//在login,renew中使用

std::string start1 = "N", destination1 = "N", transportation1 = "N", request1 = "N", starttime1 = "N", offtime1 = "N", id1 = "N", price1 = "N";	//在readtf中使用

std::map<std::string, std::string> mapforcity;

std::string cityname1 = "N";	//在addcity/delcity中使用

std::string startplace3 = "N", destination3 = "N", transport3 = "N", request3 = "N";	//在readforu.cpp中使用

std::vector<vertex> alistoftrain;	//在initial.cpp文件中使用
std::vector<vertex> alistofflight;	//在initial.cpp文件中使用

int method=0;
std::vector<edge> thepath;














//#include "globalvariable.h"	//?

//std::map<std::string, std::string> mapforcity = {
//	{"杭州","HZ"},
//	{"北京","BJ"},
//	{"上海","SH"},
//	{"西安","XA"}
//};


//记录路线文件名的文件为menu.txt;
//HZBJT.txt		记录杭州到北京的火车班次
//HZBJF.txt		记录杭州到北京的飞机班次
//HZSHT.txt
//HZSHF.txt
//HZXAT.txt
//HZXAF.txt


//std::string cityname1;	//在readcity中使用