#include<iostream>
using namespace std ;
int main(){
    for( int i = 1 ; i<=4 ; i++){
        for(int k = 1 ; k<=4 ; k++){
            if(k<=i){
            cout<< k<<" " ;
            }
            else{
                cout<<"0 ";
            }
        }
        cout<<"\n";
    }
    return 0 ; 
}/*
1 0 0 0 
1 2 0 0 
1 2 3 0 
1 2 3 4 
*/