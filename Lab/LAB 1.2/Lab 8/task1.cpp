#include<iostream>

using namespace std ; 

class Test{
    int x ; 
    public:
    Test(){
        x = 0 ;
        cout<<"This is default constructor.\n" ;
    }
    Test(int val) : x(val){
        cout<<"This is parameterized constructor . \n" ;
    }
    int display(){
        return x ;
    }
};

int main(){
    Test t1 , t2(10) ;

    cout<<"Value of x when default constructor is called is : "<<t1.display() <<endl ;
    cout<<"Value of x when parameterized constructor is called is : "<<t2.display() <<endl ;
    

    return 0 ;
}