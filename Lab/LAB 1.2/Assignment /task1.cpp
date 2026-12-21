#include<iostream>

using namespace std ;

class A{
    public:
    virtual void show(){
        cout<<"A class"<<endl ;
    }
};

class B : public A{
    //public :
    private:
    void show() override{
        cout<<"B class"<<endl ;
    }
};

class C : public A{
    void show() {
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

    a = & c ;
    a->show() ;

    return 0 ;
}