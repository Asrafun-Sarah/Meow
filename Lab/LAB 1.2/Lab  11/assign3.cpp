#include<iostream>

using namespace std ;

class Test{
    int val1 ;
    int val2 ;
    int val3 ;
    public:
    Test(int x = 0){
        val1 = x ;
    }
    Test(int x , int y){
        val2 = x ;
        val3 = y ;
    }
    void display(){
        cout<<"Value : "<<val1<<endl ;
    }
};

int main(){
    Test t1 , t2 , t3(3,4) ,t4(100) ;

    t1 = t2 = t3 = t4 ;

    t1.display() ;
    t2.display() ;
    t3.display() ;
    t4.display() ;

    return 0 ;
}