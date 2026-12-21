#include<iostream>

using namespace std ;

int main(){
    int n; 
    cin>>n ;
    int m , c ;
    int mcount = 0 ;
    int ccount = 0 ;

    while(n--){

        cin>>m>>c ;
        if(m>c){
            mcount++ ;
        }
        if(c>m){
            ccount++ ;
        }
    }
    if(mcount>ccount){
        cout<<"Mishka"<<endl ;
    }
    else if(mcount<ccount){
        cout<<"Chris"<<endl ;
    }
    else{
        cout<<"Friendship is magic!^^"<<endl ;
    }
    return 0 ;
}