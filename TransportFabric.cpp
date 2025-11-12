#include "TransportFabric.h"


Transport* TransportFabric::create_transport(int t_type){
    switch(t_type){
            case 0:
                return new Bike(2, 300, "Black");
            case 1:
                return new Scooter(2, 90, 50.000);
            case 2:
                return new Car(4, 250, "bmw");
            case 3:
                return new Bus(4,150, 40);
            default:
                std::cout<<"This type not found"<<std::endl;
                break;
        }
}
