#ifndef EDGE_H
#define EDGE_H

#include <string>

struct edge {
    std::string number;      //班次号
    std::string startplace;  //出发地名
    std::string destination; //目的地名
    std::string transport;   //交通工具
    int starttime;      //出发时间
    int arrivaltime;    //到达时间
    int cost;           //票价

    edge(std::string number, std::string startplace, std::string destination, std::string transport, int starttime, int arrivaltime, int cost):number(number), startplace(startplace), destination(destination), transport(transport), starttime(starttime), arrivaltime(arrivaltime), cost(cost)
    {}

};

#endif // EDGE_H