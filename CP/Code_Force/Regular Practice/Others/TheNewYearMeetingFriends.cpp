#include<iostream>

using namespace std ; 

int main(){
    int a , b , c ;
    cin>>a>>b>>c ;

    int large ;
    int small ;
    int mid ;

    if(a>=b && a>=c){
        large = a ;
    }
    else if(b>=a && b>=c){
        large = b ;
    }
    else{
        large = c ;
    }

    if(a<=b && a<=c){
        small = a ;
    }
    else if(b<=a && b<=c){
        small = b ;
    }
    else{
        small = c ;
    }

    mid = a + b + c - large - small ;
    
    cout<<(large-mid)+(mid-small)<<endl ;

    return 0 ;
}