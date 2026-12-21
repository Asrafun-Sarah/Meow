#include<iostream>

using namespace std ; 

int main(){
    int m , n ;
    cin>>n>>m ;
    int count = 0 ;

    for(int i = 0 ; i < m ; i++ ){
        for(int j = 0 ; j < n ; j++ ){
            char c ; 
            cin>>c ; 
            if(c == 'W' || c == 'B' || c == 'G'){
               count++ ;
            }
        }
    }
    if(count==(m*n)){
        cout<<"#Black&White"<<endl ;
    }
    else{
        cout<<"#Color"<<endl ;
    }
    
    return 0 ;
}