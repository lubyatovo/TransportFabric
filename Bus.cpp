#include "Bus.h"


Bus::Bus(unsigned int wheels_number, unsigned int max_speed, unsigned int places_number) : Transport(wheels_number, max_speed){
        this->places_number = places_number;
    }
void Bus::show_info() {
         std::cout<<"Wheels number="<<wheels_number<<". "<<"Max speed="<<max_speed<<". "<<"Places number="<<places_number<<std::endl;
}
