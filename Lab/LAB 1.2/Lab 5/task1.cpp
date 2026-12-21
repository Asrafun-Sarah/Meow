#include<iostream>

using namespace std ;

class Animal{
    public: 
    string name ;
    string species ;
    int age ;

    virtual void makeSound(){
        cout<<"Animal makes a generic Sound."<<endl ;
    }

    Animal(string n , string s , int a){
        cout<<"This is Animal constructor ."<<endl ;
        name = n ;
        species = s ;
        age  = a ;
    }
};

class Mammal : virtual public Animal{
    public:
    bool hasFur ;

    void makeSound() override{
        cout<<"This is Mammal sound ."<<endl ;
    }
    Mammal(string n , string s , int a , bool h):Animal(n,s,a){
    hasFur = h ;
    cout<<"This is mammal constructror."<<endl ;
    }
};

class Bird : virtual public Animal{
    public:
    bool canFly ;
    void makeSound() override{
        cout<<"This is Bird ."<<endl ;
    }
    Bird(string n , string s , int a , bool c):Animal(n,s,a){
        canFly = c ;
        cout<<"This is Bird constructor ."<<endl ;
    }
};

class Dog : public Mammal , public Bird {
    public:
    void makeSound() override{
        cout<<"This is dog sound ."<<endl ;
    }
    Dog(string n, int a): Animal(n, "Dog", a),Mammal(n, "Dog", a, true),Bird(n, "Dog", a, false) {
        cout << "This is Dog constructor ."<<endl;
    }
};

class Parrot : public Bird{
    public:
    void makeSound() override {
        cout<<"This is Parrot sound ."<<endl ;
    }
    Parrot(string n, int a): Animal(n, "Parrot", a),Bird(n, "Parrot", a, true) {
        cout << "This is Parrot constructor ."<<endl;
    }

};
 
int main(){
    Animal *a;
    Mammal m("Cow", "Mammal", 5, true); 
    a = &m ;
    a->makeSound();

    Bird b("Sparrow", "Bird", 2, true);
    a = &b ;
    a->makeSound() ;
    
    Dog d("Buddy", 3);
    Mammal *mm ;
    mm = &d ;
    mm->makeSound();

    return 0;
}