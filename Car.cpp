#include "Car.h"


Car::Car(unsigned int wheels_number, unsigned int max_speed, std::string mark) : Transport(wheels_number, max_speed){
        this->mark = mark;
    }
void Car::show_info(){
         std::cout<<"Wheels number="<<wheels_number<<". "<<"Max speed="<<max_speed<<". "<<"Mark="<<mark<<std::endl;
    }
