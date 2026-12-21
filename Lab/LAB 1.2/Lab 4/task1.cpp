#include<iostream>

using namespace std ;

class Animal{
    public:
    virtual void makeSound(){
        cout<<"Sonud of animal"<<endl ;
    }
};

class Dog: public Animal{
    void makeSound() override{
        cout<<"Dog sound"<<endl;
    }
};

class Cat: public Animal{
    public:
    void makeSound() override{
        cout<<"Cat sound"<<endl;
    }
};

int main(){
    Animal *a ;
    Cat c ;
    Dog d ;
    a = &c ;
    a->makeSound() ;
    a = &d ; 
    a->makeSound() ;
    
    return 0 ; 
}