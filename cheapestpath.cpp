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


std::vector<edge> User::cheapestpath()
{
    //std::priority_queue<state> pq;
    std::priority_queue<state, std::vector<state>, cmp1> pq;
    std::unordered_map<std::string, std::unordered_map<int, int>> mincost;

    if (transport3 == "火车")
    {

        auto it3 = std::find_if(alistoftrain.begin(), alistoftrain.end(), cmp3(startplace3));
        if (it3 != alistoftrain.end())
        {
            //for (const edge& e : *it3->ptoe)   //起始点开始所有边加入
            for (const edge& e : it3->ptoe)   //起始点开始所有边加入
            {
                //int traveltime=edge.arrivaltime-edge.starttime;     //途中花费时间
                state st(e.destination, e.arrivaltime, e.cost, 0, 0);
                st.path.push_back(e);
                pq.push(st);
            }

            std::vector<edge> bestpath;   //最优路径
            int bestcost = INT_MAX;   //最优时间

            while (!pq.empty())
            {
                state current = pq.top();
                pq.pop();

                std::string currentcity = current.city;
                int currentarrivaltime = current.arrivaltime;
                int currenttotalcost = current.sumcost;
                std::vector<edge> currentpath = current.path;

                // if (currentcity == destination3) {
                //     return currentpath;
                // }

                if (mincost[currentcity].count(currentarrivaltime) && mincost[currentcity][currentarrivaltime] <= currenttotalcost)
                {
                    continue;
                }

                if (currentcity == destination3) {
                    if (currentpath.empty() || currenttotalcost < bestcost)   //如果当前路径更优
                    {
                        bestpath = currentpath;   //保存最优路径
                        bestcost = currenttotalcost;   //更新最优时间
                    }
                }

                mincost[currentcity][currentarrivaltime] = currenttotalcost;

                std::string targetcity = mapforcity[currentcity];

                //auto it4 = std::find_if(alistoftrain.begin(), alistoftrain.end(), cmp3(current.city));

                auto it4 = std::find_if(alistoftrain.begin(), alistoftrain.end(), cmp3(targetcity));

                if (it4 != alistoftrain.end()) {
                    //for (const edge& e2 : *it4->ptoe) {
                    for (const edge& e2 : it4->ptoe) {

                        // 检查时间衔接：边的出发时间 >= 当前到达时间
                        if (e2.starttime >= currentarrivaltime) {
                            int newarrivaltime = e2.arrivaltime;
                            int newtotalcost = currenttotalcost + e2.cost;
                            std::vector<edge> newpath = currentpath;

                            newpath.push_back(e2);

                            if (!mincost[e2.destination].count(newarrivaltime) || mincost[e2.destination][newarrivaltime] > newtotalcost)
                            {
                                // 更新记录并加入队列
                                state st(e2.destination, e2.arrivaltime, newtotalcost, 0, 0);
                                st.path = newpath;
                                pq.push(st);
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
            for (const edge& e : it3->ptoe)   //起始点开始所有边加入
            {
                state st(e.destination, e.arrivaltime, e.cost, 0, 0);
                st.path.push_back(e);
                pq.push(st);
            }

            std::vector<edge> bestpath;   //最优路径
            int bestcost = INT_MAX;   //最优时间

            while (!pq.empty())
            {
                state current = pq.top();
                pq.pop();

                std::string currentcity = current.city;
                int currentarrivaltime = current.arrivaltime;
                int currenttotalcost = current.sumcost;
                std::vector<edge> currentpath = current.path;

                // if (currentcity == destination3) {
                //     return currentpath;
                // }

                if (mincost[currentcity].count(currentarrivaltime) && mincost[currentcity][currentarrivaltime] <= currenttotalcost)
                {
                    continue;
                }

                if (currentcity == destination3) {
                    if (currentpath.empty() || currenttotalcost < bestcost)   //如果当前路径更优
                    {
                        bestpath = currentpath;   //保存最优路径
                        bestcost = currenttotalcost;   //更新最优时间
                    }
                }

                mincost[currentcity][currentarrivaltime] = currenttotalcost;

                std::string targetcity = mapforcity[currentcity];

                //auto it4 = std::find_if(alistofflight.begin(), alistofflight.end(), cmp3(current.city));

                auto it4 = std::find_if(alistofflight.begin(), alistofflight.end(), cmp3(targetcity));

                if (it4 != alistofflight.end()) {
                    for (const edge& e2 : it4->ptoe) {

                        // 检查时间衔接：边的出发时间 >= 当前到达时间
                        if (e2.starttime >= currentarrivaltime) {
                            int newarrivaltime = e2.arrivaltime;
                            int newtotalcost = currenttotalcost + e2.cost;
                            std::vector<edge> newpath = currentpath;

                            newpath.push_back(e2);

                            if (!mincost[e2.destination].count(newarrivaltime) || mincost[e2.destination][newarrivaltime] > newtotalcost)
                            {
                                // 更新记录并加入队列
                                state st(e2.destination, e2.arrivaltime, newtotalcost, 0, 0);

                                st.path = newpath;

                                pq.push(st);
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