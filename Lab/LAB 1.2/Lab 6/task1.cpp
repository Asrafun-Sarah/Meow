#include<iostream>

using namespace std ;

class A{
    int a ;
    public:
    A(int num ){ a = num ;}
    void set_a(int num ){ a = num ;}
    int get_a(){ return a ;}
};

void square( A *o ){
    o->set_a(o->get_a() * o->get_a()) ;
}

int main(){
    
    A a(5);
    square(&a);

    cout<<"Square of the value is "<<a.get_a()<<endl ;

    return 0 ;
}