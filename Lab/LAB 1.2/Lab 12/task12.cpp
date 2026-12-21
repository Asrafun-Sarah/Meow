#include<iostream>
#include<thread>

using namespace std ;

int fact = 1 ;

void factorial(int n){
    for(int i = 1 ; i <= n ; i++){
        fact = fact*i ;
    }
    cout<<"Factorial is = "<<fact<<endl;
}

int main(){
    thread t1(factorial , 5) ;
    t1.join();
    
    thread t2(factorial , 7) ;
    t2.join() ;

    return 0 ;
}