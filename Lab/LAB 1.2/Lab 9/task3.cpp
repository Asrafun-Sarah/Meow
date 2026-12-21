#include<iostream>

using namespace std ;

class Test{
    int val ;
    public:
    Test(int x = 0){
        val = x ;
    }
    void display(){
        cout<<"Value : "<<val<<endl ;
    }
};

int main(){
    Test t1 , t2 , t3 ,t4(100) ;

    t1 = t2 = t3 = t4 ;

    t1.display() ;
    t2.display() ;
    t3.display() ;
    t4.display() ;

    return 0 ;
}