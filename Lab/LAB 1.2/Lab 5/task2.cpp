#include<iostream>

using namespace std ;

class Vehicle{
    public:
    string make ;
    string Model ; 
    int fuelCapacity ;

    Vehicle(string mk, string mdl, int fuel){
        make = mk ;
        Model = mdl ;
        fuelCapacity = fuel ;
        cout<<"This is vehicle constructor ."<<endl ;
    } 

    virtual void startEngine(){
        cout<<"Vehicle engine starts."<<endl;
    }
};

class landVehicle: virtual public Vehicle{
    public:
    int wheels ;

    landVehicle(string mk, string mdl, int fuel, int w) : Vehicle(mk, mdl, fuel){
        wheels = w ;
        cout<<"This is landVehicle constructor."<<endl ;
    }
};

class FuelVehicle : virtual public Vehicle{
    public:
    string fuelType ;

    FuelVehicle(string mk, string mdl, int fuel, string type) : Vehicle(mk, mdl, fuel){
        fuelType = type ;
        cout << "This is FuelVehicle constructor "<<endl;
    }
};

class Car: public landVehicle, public FuelVehicle{
    public:
    Car(string mk, string mdl, int fuel): Vehicle(mk, mdl, fuel),landVehicle(mk, mdl, fuel, 4),FuelVehicle(mk, mdl, fuel, "Petrol"){
        cout << "This is car constructor ."<<endl ;
    }
    void startEngine() override{
        cout << "Car engine starts ."<<endl ;
    }
};

class Truck : public landVehicle , public FuelVehicle {
    public:
    Truck(string mk, string mdl, int fuel): Vehicle(mk, mdl, fuel),landVehicle(mk, mdl, fuel, 6),FuelVehicle(mk, mdl, fuel, "Diesel") {
        cout << "This is Truck constructor ."<<endl ;
    }
    void startEngine() override{
        cout << "Truck engine starts . "<<endl ;
    }
};

int main(){
    Vehicle* v ;
    Car C("Toyota", "Corolla", 45); 
    Truck t("Volvo", "FFFFF", 300);

    v = &C ;
    v->startEngine() ;

    v = &t;
    v->startEngine();

    return 0 ;
}