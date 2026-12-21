#include<iostream>

using namespace std ;

class A{
    public:
    virtual void show(){
        cout<<"A class"<<endl ;
    }
};

class B : public A{
    public :
    void show() override{
        cout<<"B class"<<endl ;
    }
};

class C : public A{
    public :
    void normal_func() {
        cout<<"C class"<<endl ;
    }
};

int main(){
    A *a ,a1 ;
    B b ;
    C c;

    a1.show() ;
    
    a = & b ;
    a->show() ;

   c.normal_func() ;

    return 0 ;
}