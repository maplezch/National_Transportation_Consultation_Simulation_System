#ifndef VERTEX_H
#define VERTEX_H

#include <string>
#include <vector>
#include "edge.h"

struct vertex {
    std::string cityname;

    //std::vector<edge>* ptoe;

    std::vector<edge> ptoe;

    vertex(std::string cityname):cityname(cityname) 
    {
        // std::vector<edge> es;
        // ptoe = &es;
    }

};

struct cmp3 {
    std::string target;
    cmp3(const std::string& id) : target(id) {}
    bool operator() (const vertex& v1) const
    {
        return v1.cityname == target;
    }
};

#endif // VERTEX_H