#ifndef USER_H
#define USER_H

#include <iostream>
#include "globalvariable.h"

class User 
{
public:

    std::vector<edge> cheapestpath();

    std::vector<edge> fastpath();
    
    std::vector<edge> leastnodepath();

    void readforu();

    void findpath();

    void showpath();

    void initialofmapforcity();

    void initialofalisttrain();

    void initialofalistflight();

    void initial();   

};

#endif // USER_H