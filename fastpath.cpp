//寻找最快路径函数
//时间权最小的路径
//变种dijkstra算法

#include <vector>
#include <queue>
#include <unordered_map>
#include <iostream> 
#include "globalvariable.h"
#include "state.h"
#include "vertex.h"
#include <algorithm>
#include "user.h"
#include <limits.h>

//void readforu();

std::vector<edge> User::fastpath()
{
    //std::priority_queue<state,cmp2> pq;
    std::priority_queue<state, std::vector<state>, cmp2> pq;
    std::unordered_map<std::string, std::unordered_map<int, int>> mintime;   //城市名，到达时间，最小总时间

    if (transport3 == "火车")
    {
        auto it3 = std::find_if(alistoftrain.begin(), alistoftrain.end(), cmp3(startplace3));
        if (it3 != alistoftrain.end())
        {
            for (const edge& edge2 : it3->ptoe)   //起始点开始所有边加入
            {
                int traveltime = edge2.arrivaltime - edge2.starttime;     //途中花费时间
                state st(edge2.destination, edge2.arrivaltime, 0, traveltime, 0);   //最快路径，不考虑费用
                st.path.push_back(edge2);
                pq.push(st);
            }

            std::vector<edge> bestpath;   //最优路径

            int besttime = INT_MAX;   //最优时间

            while (!pq.empty())
            {
                state current = pq.top();
                pq.pop();

                std::string currentcity = current.city;    //当前所在的城市
                int currenttime = current.arrivaltime;    //当前的到达时间
                int currenttotaltime = current.sumtime; //总时间花费 
                std::vector<edge> currentpath = current.path;   //当前的路径

                // if (currentcity == destination3)   //发现路了，终止算法
                // {
                //     //return currentpath;
                // }

                if (mintime[currentcity].count(currenttime) && mintime[currentcity][currenttime] <= currenttotaltime)   //剪枝
                {
                    continue;
                }

                if (currentcity == destination3)   //发现路了，终止算法
                {
                    if (bestpath.empty() || currenttotaltime < besttime)   //如果当前路径更优
                    {
                        bestpath = currentpath;   //保存最优路径
                        besttime = currenttotaltime;   //更新最优时间
                    }
                    //bestpath = currentpath;   //保存最优路径
                }

                mintime[currentcity][currenttime] = currenttotaltime;

                std::string targetname = mapforcity[currentcity];   //当前城市的代码

                //auto it4 = std::find_if(alistoftrain.begin(), alistoftrain.end(), cmp3(current.city));

                auto it4 = std::find_if(alistoftrain.begin(), alistoftrain.end(), cmp3(targetname));

                if (it4 != alistoftrain.end())
                {
                    for (const edge& edge1 : it4->ptoe)   //从当前城市开始的所有的路
                    {
                        if (edge1.starttime >= currenttime)    //出发时间晚于到达时间，可以采用的班次
                        {
                            int waittime = edge1.starttime - currenttime;    //等待时间
                            int traveltime = edge1.arrivaltime - edge1.starttime;     //路程花费时间
                            int newtotaltime = currenttotaltime + waittime + traveltime;  //新的总时间
                            int newarrivaltime = edge1.arrivaltime;    //新的到达时间（到达下一个城市的时间）

                            std::vector<edge> newpath = currentpath;

                            newpath.push_back(edge1);

                            if (!mintime[edge1.destination].count(newarrivaltime) || mintime[edge1.destination][newarrivaltime] > newtotaltime)   //剪枝
                            {
                                //pq.push();
                                state st2(edge1.destination, edge1.arrivaltime, 0, newtotaltime, 0);

                                //st2.path.push_back(edge1);
                                st2.path = newpath;   //更新路径

                                pq.push(st2);
                            }
                        }
                    }
                }
            }
            //return {};
            return bestpath;   //返回最优路径
        }
    }
    else if (transport3 == "飞机")     
    {
        auto it3 = std::find_if(alistofflight.begin(), alistofflight.end(), cmp3(startplace3));
        if (it3 != alistofflight.end())
        {
            for (const edge& edge2 : it3->ptoe)   //起始点开始所有边加入
            {
                int traveltime = edge2.arrivaltime - edge2.starttime;     //途中花费时间
                state st(edge2.destination, edge2.arrivaltime, 0, traveltime, 0);   //最快路径，不考虑费用
                st.path.push_back(edge2);
                pq.push(st);
            }

            std::vector<edge> bestpath;   //最优路径

            int besttime = INT_MAX;   //最优时间

            while (!pq.empty())
            {
                state current = pq.top();
                pq.pop();

                std::string currentcity = current.city;    //当前所在的城市
                int currenttime = current.arrivaltime;    //当前的到达时间
                int currenttotaltime = current.sumtime; //总时间花费 
                std::vector<edge> currentpath = current.path;   //当前的路径

                // if (currentcity == destination3)   //发现路了，终止算法
                // {
                //     return currentpath;
                // }

                if (mintime[currentcity].count(currenttime) && mintime[currentcity][currenttime] <= currenttotaltime)   //剪枝
                {
                    continue;
                }

                if (currentcity == destination3)   //发现路了，终止算法
                {
                    if (bestpath.empty() || currenttotaltime < besttime)   //如果当前路径更优
                    {
                        bestpath = currentpath;   //保存最优路径
                        besttime = currenttotaltime;   //更新最优时间
                    }
                }

                mintime[currentcity][currenttime] = currenttotaltime;

                std::string targetname = mapforcity[currentcity];   //当前城市的代码

                // auto it4 = std::find_if(alistofflight.begin(), alistofflight.end(), cmp3(current.city));

                auto it4 = std::find_if(alistofflight.begin(), alistofflight.end(), cmp3(targetname));

                if (it4 != alistofflight.end())
                {
                    for (const edge& edge1 : it4->ptoe)   //从当前城市开始的所有的路
                    {
                        if (edge1.starttime >= currenttime)    //出发时间晚于到达时间，可以采用的班次
                        {
                            int waittime = edge1.starttime - currenttime;    //等待时间
                            int traveltime = edge1.arrivaltime - edge1.starttime;     //路程花费时间
                            int newtotaltime = currenttotaltime + waittime + traveltime;  //新的总时间
                            int newarrivaltime = edge1.arrivaltime;    //新的到达时间（到达下一个城市的时间）
                            std::vector<edge> newpath = currentpath;

                            newpath.push_back(edge1);

                            if (!mintime[edge1.destination].count(newarrivaltime) || mintime[edge1.destination][newarrivaltime] > newtotaltime)   //剪枝
                            {
                                state st2(edge1.destination, edge1.arrivaltime, 0, newtotaltime, 0);

                                //st2.path.push_back(edge1);
                                st2.path = newpath;   //更新路径

                                pq.push(st2);
                            }
                        }
                    }
                }
            }
            //return {};
            return bestpath;   //返回最优路径
        }
    }
    else
    {
        std::cout << "error! no match transport!" << std::endl;
        exit(1);
    }
    return {};
}