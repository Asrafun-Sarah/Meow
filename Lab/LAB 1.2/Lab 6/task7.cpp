#include<iostream>

using namespace std ; 

int factorial(int);

int main(){
    int num ;
    cin>>num;
    int temp = num ;
    int digit ;
    int sum = 0 ;

    for( ; temp > 0 ; temp/=10 ){
        digit = temp%10 ; 
        sum = sum + factorial(digit) ;
    }

    if(sum==num){
        cout<<"This is strong number . "<<endl ;
    }
    else{
        cout<<"This is not strong number . "<<endl ;
    }

    return 0 ;
}
int factorial(int n){
    int fact = 1 ;
    for(int i = 1 ; i <= n ; i++ ){
        fact = fact*i ;
    }
    return fact ;
}
