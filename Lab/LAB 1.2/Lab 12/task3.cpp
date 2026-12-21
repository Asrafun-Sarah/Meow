#include<iostream>
#include<thread>

using namespace std ;

int Count = 0 ;

void task(){
    for(int i = 0 ; i < 10 ; i++){
        Count++ ;
        cout<<"Count is = "<<Count<<endl ;
    }
}

int main(){
    thread t1(task) ;
    thread t2(task) ;

    t1.join() ;
    t2.join() ;


    return 0 ;
}