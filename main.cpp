#include "TransportFabric.h"

int getTransportTypeByNumber(char t_type){
    switch(t_type){
        case '0': 
            return 0;
        case '1':
            return 1;
        case '2':
            return 2;
        case '3':
            return 3;
        default:
            std::cout<<t_type<<" : Invalid transport type"<<std::endl;
            break;
    }    
}

void show_transport_info(int t_type){
        std::cout<<"Transport type: "<<t_type<<" have param: "<<std::endl;
        TransportFabric Fabric;
        Transport* transport1 = Fabric.create_transport(t_type);
        transport1->show_info();
        delete transport1;
}


int main(int argc, char* argv[]){
    if (argc>=1){
        for(int i=1; i<argc;i++){
            int t_type = getTransportTypeByNumber(*(argv[i]));
            show_transport_info(t_type);
        }
    }
    ///
    TransportFabric Fabric;    
    Transport* test1 = Fabric.create_transport(0);
    test1->show_info();     
    
    
    Transport* car1 = Fabric.create_transport(2);
    car1->show_info();
    delete test1;
    delete car1;

    return 0;
}