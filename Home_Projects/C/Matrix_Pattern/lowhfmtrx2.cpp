#include<iostream>
using namespace std ;
int main (){
    int r;
    cin>>r;
    for( int i = 1 ; i <= r ; i++){
        for(int j = 1 ; j<=r ; j++){
            if(j<=i){
                cout<<j<< " ";
            }
            else{
                cout<< "0 ";
            }
        }
        cout<<"\n";
    }
    return 0 ;
}
/* 
1 0 0 0 0 0 
1 2 0 0 0 0 
1 2 3 0 0 0 
1 2 3 4 0 0 
1 2 3 4 5 0 
1 2 3 4 5 6 
*/