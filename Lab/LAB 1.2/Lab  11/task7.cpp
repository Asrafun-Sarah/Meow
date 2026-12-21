#include<iostream>

using namespace std ; 

class Device {
    public:
    virtual void turnOn(){
        cout<<"Device is turning on. \n";
    }
    virtual void turnOff(){
        cout<<"Device is turning off. \n";
    }
    virtual void operate() = 0 ;
};

class SmartPhone : public Device{
    public:
    void operate() override {
        cout<<"Operating Smart phone.\n";
    }
};

class SmartTV : public Device {
    void operate() override {
        cout<<"Operating Smart TV.\n";
    }
};

class SmartFridge : public Device {
    void operate() override {
        cout<<"Operating Smart Fridge.\n";
    }
};

int main(){
    Device *devices[3] ; 

    devices[0] = new SmartPhone() ;
    devices[1] = new SmartTV() ;
    devices[2] = new SmartFridge() ;

    cout<<"\n\n=== Smart Device Simulation ===\n\n";

    for(int i = 0 ; i < 3 ; i++){
        cout<<"\n[ Device " <<i+1<< " ]\n";
        cout<<"----------------------\n";
        devices[i]->turnOn() ;
        devices[i]->operate() ;
        devices[i]->turnOff() ;
        cout<<endl ;
    }
    return 0 ; 
}