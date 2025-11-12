#include "Scooter.h"


Scooter::Scooter(unsigned int wheels_number, unsigned int max_speed, unsigned int price) : Transport(wheels_number, max_speed){
        this->price = price;
    }
void Scooter::show_info() {
         std::cout<<"Wheels number="<<wheels_number<<". "<<"Max speed="<<max_speed<<". "<<"Price="<<price<<" rub"<<std::endl;
    }
