#include<iostream>
using namespace std ;

class Area{
    protected:
    int i ;
    public:
    Area(int x){
        i = x ;
    }
    virtual void calculator(){
        cout<<"The length is = ";
        cout<<i<<endl ;
    }
};

class Derived1:public Area{
    int y ;
    public:
    Derived1(int x , int j) : Area(x){y = j; }
    void calculator(){
        cout<<"Area of the rectangle is : ";
        cout<<i*y<<endl ;
    }
};

class Derived2:public Area{
    public:
    Derived2(int x , int j) : Area(x){}
    void calculator(){
        cout<<"Area of the circle is : ";
        cout<<i*i<<endl ;
    }
};

int main(){
    Area a(5) ;
    a.calculator() ;
    Derived1 d(5,10) ;
    d.calculator() ;
    Derived2 d2(5,10) ;
    d2.calculator() ;
    return 0 ;
}