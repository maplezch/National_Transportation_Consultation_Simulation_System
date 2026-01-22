cmake_minimum_required(VERSION 3.10.0...3.25)
project(exp5-4 VERSION 0.1.0 LANGUAGES C CXX)

add_executable(exp5-4 main.cpp                      
                    addcity.cpp 
                    addtf.cpp 
                    cheapestpath.cpp 
                    delcity.cpp 
                    deltf.cpp 
                    fastpath.cpp 
                    findpath.cpp 
                    globalvariable.cpp  
                    initial.cpp 
                    initialofmapforcity.cpp 
                    leastnodepath.cpp  
                    readtf.cpp 
                    renew.cpp 
                    showpath.cpp 
                    readforu.cpp
                    initialofmapforcityofadmin.cpp
                    )

target_sources(exp5-4 PRIVATE login.h 
                              user.h 
                              admin.h
                              edge.h 
                              globalvariable.h
                              state.h 
                              vertex.h)