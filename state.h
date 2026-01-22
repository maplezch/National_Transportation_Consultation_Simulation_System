#ifndef STATE_H
#define STATE_H

#include "edge.h"
#include <vector>

struct state {
    std::string city;        //当前城市
    int arrivaltime;    //到达时间
    int sumcost;        //当前总费用
    int sumtime;        //当前总时间
    int stops;          //当前的中转次数
    std::vector<edge> path;  //目前为止的路径

    state(std::string city, int arrivaltime, int sumcost, int sumtime, int stops):
        city(city), arrivaltime(arrivaltime), sumcost(sumcost), sumtime(sumtime), stops(stops) {}

};

struct cmp1 {
    bool operator()(const state& a, const state& b) const {
        return a.sumcost > b.sumcost;
    }
};

struct cmp2 {
    bool operator()(const state& a, const state& b) const {
        return a.sumtime > b.sumtime;
    }
};

#endif // STATE_H