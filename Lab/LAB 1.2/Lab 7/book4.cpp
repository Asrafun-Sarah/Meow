#include<iostream>

using namespace std ;

class A{
    int a ;
    public:
    A(int num ){ a = num ;}
    int get_a(){ return a ;}
};

int square( A o ){
    return o.get_a() * o.get_a() ;
}

int main(){
    
    A a(5);

    cout<<"Square of the value is "<<square(a)<<endl ;

    return 0 ;
}