#pragma once
#include "Transport.h"


class Bike : public Transport{
private:
    std::string color;
public:
    Bike(unsigned int wheels_number, unsigned int max_speed, std::string color);
    ///Bike() : Transport(2, 150){};    
    void show_info() override;
};  