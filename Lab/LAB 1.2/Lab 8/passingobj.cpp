#include<iostream>

using namespace std ; 

class car{
    public:
    string brand ;
    int speed ;

    void display(){
        cout<<"Car brand: "<<brand<<endl<<"Speed: "<<speed<<endl ;
    }
};

void updateSpeed(car &c, int newSpeed){
    c.speed = newSpeed;
}

int main(){
    car c1 ;

    c1.brand = "Toyota";
    c1.speed = 120;

    cout<<"Before update:"<<endl;
    c1.display();

    updateSpeed(c1, 150);

    cout<<"After update: "<<endl;
    c1.display();
    
    return 0 ;
}