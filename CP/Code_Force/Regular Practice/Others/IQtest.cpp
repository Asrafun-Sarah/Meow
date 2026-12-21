#include<iostream>

using namespace std ; 

int main(){
    int n ; 
    cin>>n ; 

    int a[n] ; 
    for(int i = 0 ; i < n ; i++){
        cin>>a[i] ; 
    }

    int countEven = 0 ; 
    int countOdd = 0 ;

    for(int i = 0 ; i < n ; i++ ){
        if(a[i]%2 == 0 ){
            countEven++ ;
        }
        else{
            countOdd++ ; 
        }
    }
    for(int i = 0 ; i < n ; i++ ){
        if(countEven>countOdd){
            if(a[i]%2!=0){
                cout<<i+1<<endl ;
                return 0 ;
            }
        }
        else{
            if(a[i]%2==0){
                cout<<i+1<<endl ;
                return 0 ;
            }
        }
    }
    return 0 ;
}