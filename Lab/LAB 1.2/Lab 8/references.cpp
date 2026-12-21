#include<iostream>

using namespace std ; 

void Function(int &n) ;

int main(){
    int i = 0 ; 

    cout<<"Old Value of i is : "<<i<<endl ; 

    Function(i) ;

    cout<<"New Value of i is : "<<i<<endl ; 
    return 0 ; 
}

void Function(int &n){
    n = 100 ;
}