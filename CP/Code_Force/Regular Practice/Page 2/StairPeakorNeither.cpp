#include<iostream>

using namespace std ;

int main(){
    int a , b , c ;
    int t ; 
    cin>>t ;

    while(t--){
        cin>>a>>b>>c ;
        if(b>a && b<c){
            cout<<"STAIR"<<endl ;
        }
        else if(b>a && b>c){
            cout<<"PEAK"<<endl ;
        }
        else{
            cout<<"NONE"<<endl ;
        }
    }


    return 0 ;
}