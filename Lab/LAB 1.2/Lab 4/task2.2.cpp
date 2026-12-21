#include<iostream>

using namespace std ;

class Base{
    public:
    string name ;
    int id ;
    public:
    virtual void showInfo(){
        cout<<""<<endl;
    }
};

class Student : public Base{
    public:
    void showInfo() override{
        name = "Sarah";
        id = 2410017;
        cout<<"test"<<endl;
    }
};

void newFunc(Base *s){
    s->showInfo() ;
    cout<<"Name is "<<s->name<<endl ;
    cout<<"Roll is "<<s->id<<endl ;
    }

int main(){
    Base *b ;
    Student s ;
    b = & s ;
    newFunc(b) ;

    return 0 ;
}