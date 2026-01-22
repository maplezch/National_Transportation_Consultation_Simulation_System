//寻找中转次数最少的路径
//采用bfs算法

#include <vector>
#include <queue>
#include <unordered_map>
#include <iostream> 
#include "globalvariable.h"
#include "state.h"
#include <algorithm>
#include "user.h"

//extern std::string transport3, startplace3, destination3;	//?
//extern std::vector<vertex> alistoftrain;
//extern std::vector<vertex> alistofflight;

std::vector<edge> User::leastnodepath()
{
	//std::vector<edge> lnpath;
	std::queue<state> q;
	if (transport3 == "火车")
	{
		auto it3 = std::find_if(alistoftrain.begin(), alistoftrain.end(), cmp3(startplace3));
		if (it3 != alistoftrain.end())
		{
			for (const edge& e : it3->ptoe)
			{
				state st(e.destination, e.arrivaltime, e.cost, (e.arrivaltime - e.starttime), 0);
				st.path.push_back(e);
				q.push(st);
			}
		}

		while (!q.empty())
		{
			state current = q.front();
			q.pop();
			std::string currentcity = current.city;
			int currentarrival = current.arrivaltime;
			//int currentstops = current.stops;
			std::vector<edge> currentpath = current.path;

			if (currentcity == destination3)
			{
				return currentpath;
			}

			std::string targetcity = mapforcity[currentcity];

			//auto it4 = std::find_if(alistoftrain.begin(), alistoftrain.end(), cmp3(current.city));

			auto it4 = std::find_if(alistoftrain.begin(), alistoftrain.end(), cmp3(targetcity));

			if (it4 != alistoftrain.end()) {
				for (const edge& e2 : it4->ptoe) {

					// 检查时间衔接：边的出发时间 >= 当前到达时间
					if (e2.starttime >= currentarrival) {
						std::vector<edge> newpath = currentpath;
						newpath.push_back(e2);

						// 更新记录并加入队列
						state st(e2.destination, e2.arrivaltime, e2.cost, (e2.arrivaltime - e2.starttime), 0);
						st.path = newpath;
						q.push(st);
					}
				}
			}
		}
		return {};
	}
	else if (transport3 == "飞机")
	{
		auto it3 = std::find_if(alistofflight.begin(), alistofflight.end(), cmp3(startplace3));
		if (it3 != alistofflight.end())
		{
			for (const edge& e : it3->ptoe)
			{
				state st(e.destination, e.arrivaltime, e.cost, (e.arrivaltime - e.starttime), 0);
				st.path.push_back(e);
				q.push(st);
			}
		}

		while (!q.empty())
		{
			state current = q.front();
			q.pop();
			std::string currentcity = current.city;
			int currentarrival = current.arrivaltime;
			//int currentstops = current.stops;
			std::vector<edge> currentpath = current.path;

			if (currentcity == destination3)
			{
				return currentpath;
			}

			std::string targetcity = mapforcity[currentcity];

			auto it4 = std::find_if(alistofflight.begin(), alistofflight.end(), cmp3(targetcity));

			//auto it4 = std::find_if(alistofflight.begin(), alistofflight.end(), cmp3(current.city));
			if (it4 != alistofflight.end()) {
				for (const edge& e2 : it4->ptoe) {

					// 检查时间衔接：边的出发时间 >= 当前到达时间
					if (e2.starttime >= currentarrival) {
						std::vector<edge> newpath = currentpath;
						newpath.push_back(e2);

						// 更新记录并加入队列
						state st(e2.destination, e2.arrivaltime, e2.cost, (e2.arrivaltime - e2.starttime), 0);
						st.path = newpath;
						q.push(st);
					}
				}
			}
		}
		return {};
	}
	else
	{
		std::cout << "error! no match transport!" << std::endl;
		exit(1);
	}
}
