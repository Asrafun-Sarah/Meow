#include<iostream>
using namespace std ;
int main(){
    int row , col;
    cin>>row>>col;
    for(int i = 1 ; i <= row ; i++ ){
        for(int j = 1 ; j <= col ; j++ ){
            int sum = 0 ;
            sum = i+j ;
            if(sum%2==0){
            cout<<" 1 ";
            }
            else{
                cout<<" 0 ";
            }
        }
        cout<<"\n";
    }
    return 0 ;
}
/* 
1  0  1  0  1  0 
 0  1  0  1  0  1 
 1  0  1  0  1  0 
 0  1  0  1  0  1 
 1  0  1  0  1  0 
 0  1  0  1  0  1 
*/