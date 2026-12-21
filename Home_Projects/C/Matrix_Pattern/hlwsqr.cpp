#include<iostream>
using namespace std;
int main(){
    int j=0 ;
    for ( int i = 1; i<5 ;i++){
        for( int j=1 ; j<5 ; j++){
            if(i==2 && j==2 || i==2 && j==3 || i==3 && j==2 || i==3 && j==3 ){
                cout<<" ";
            }
                else 
                {
                     cout<<"*";
                }
        }
        cout<<"\n";
    }
    return 0 ;
}
/*
****
*  *
*  *
****
*/