#include<iostream>
using namespace std;

class Vehicle{
public:
    virtual void start()
    {
        cout<<"This is Vehicle "<<endl ;
    }
};
class Car:public Vehicle{
public:
    void start() override
    {
        cout<<"This is Car "<<endl ;
    }
};
class Bike:public Vehicle{
public:
    void start() override
    {
        cout<<"This is Bike "<<endl ;
    }
};
int main(){
    Vehicle *ptr[2];

    Car obj1;
    Bike obj2;

    ptr[0]=&obj1;
    ptr[1]=&obj2;

    for(int i = 0 ; i < 2 ; i ++){
        ptr[i]->start();
    }
    
    return 0 ;
}