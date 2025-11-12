#pragma once
#include "Transport.h"

class Bus: public Transport{
private:
    unsigned int places_number;
public:
    Bus(unsigned int wheels_number, unsigned int max_speed, unsigned int places_number);
    void show_info() override;
};