#pragma once
#include <string>
#include <iostream>

class Transport{   
protected:
    unsigned int wheels_number;
    unsigned int max_speed;
public:
    Transport(unsigned int wheels_number, unsigned int max_speed);          
    virtual void show_info();
};
