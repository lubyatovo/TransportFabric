#pragma once
#include "Bike.h"
#include "Scooter.h"
#include "Car.h"
#include "Bus.h"


int getTransportTypeByNumber(char t_type);

void show_transport_info(int t_type);

class TransportFabric{
public:
    Transport* create_transport(int t_type);
};
