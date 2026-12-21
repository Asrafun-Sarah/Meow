#include<iostream>

using namespace std ;

int main(){
    int t ;
    cin>>t ;

    while(t--){
        int x ,n ;
        cin>>x>>n ;
        int sum = 0 ;
        for(int i = 1 ; i <= n ; i++ ){
            if(i%2==0){
                sum = sum -x ;
            }
            else{
                sum = sum + x ;
            }
         }
         cout<<sum<<endl ;
    }
    return 0 ;
}