#include "Bike.h"


Bike::Bike(unsigned int wheels_number, unsigned int max_speed, std::string color) : Transport(wheels_number, max_speed){
        this->color = color; 
}
///Bike::Bike() : Transport(2, 150){
///        color = "black";
///};
    
void Bike::show_info(){
         std::cout<<"Wheels number="<<this->wheels_number<<". "<<"Max speed="<<this->max_speed<<". "<<"Color="<<this->color<<std::endl;
    }
 