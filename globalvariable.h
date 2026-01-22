#ifndef GLOBALVARIABLE_H
#define GLOBALVARIABLE_H

#include <vector>
#include <string>
#include <map>
#include <iostream>
#include "vertex.h"
#include "edge.h"

extern bool pass1;		
extern bool pass2;		

extern std::string start1, destination1, transportation1, request1, starttime1, offtime1, id1, price1;	

extern std::map<std::string, std::string> mapforcity;

extern std::string cityname1;

extern std::string startplace3, destination3, transport3, request3;	

extern std::vector<vertex> alistoftrain;	
extern std::vector<vertex> alistofflight;

extern int method;
extern std::vector<edge> thepath;

#endif // GLOBALVARIABLE_H