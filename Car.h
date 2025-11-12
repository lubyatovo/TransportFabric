#pragma once
#include "Transport.h"

class Car: public Transport{
private:
    std::string mark;
public:
    Car(unsigned int wheels_number, unsigned int max_speed, std::string mark);
    void show_info() override;
};