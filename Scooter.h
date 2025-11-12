#pragma once
#include "Transport.h"

class Scooter : public Transport::Transport{
private:
    unsigned int price;
public:
    Scooter(unsigned int wheels_number, unsigned int max_speed, unsigned int price);
     void show_info() override;
};