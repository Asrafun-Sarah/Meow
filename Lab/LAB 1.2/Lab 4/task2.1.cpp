#include<iostream>

using namespace std ;

class Base{
    public:
    string name ;
    int id ;
    public:
    virtual void showInfo(Base s){
        cout<<" "<<endl;
    }
};

class Student : public Base{
    public:
    void showInfo(Base p) override{
        cout<<"Name is "<<p.name<<endl ;
        cout<<"Roll is "<<p.id<<endl ;
    }
};

void newFunc(Student s){
    s.name = "Sarah";
    s.id = 2410017;
    s.showInfo(s) ;
    }

int main(){
    Base b ;
    Student s ;
    newFunc(s) ;

    return 0 ;
}