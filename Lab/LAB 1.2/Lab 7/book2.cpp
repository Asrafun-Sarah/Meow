#include<iostream>

using namespace std ;

inline void f1(){
    int i ; 

    for(int i = 0 ; i < 10 ; i++){
        cout<<i<<endl ;
    }
}

int main(){
    f1();
}