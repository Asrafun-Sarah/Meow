#include<iostream>

using namespace std ; 

int main(){ 
    int t ;
    cin>>t ;

    while(t--){
        int a , b , c ;
        cin>>a>>b ;
        if(a>b){
            c = b ;
        }
        else{
            c = a ;
        }
        cout<<(c - a)+(b - c)<<endl ;
    }
    return 0 ;
}