#include<iostream>

using namespace std ; 

int main(){
    long long t ; 
    cin>>t ;
    
    while(t--){
        long long a , b ;
        cin>>a>>b ;
        long long ans = (b - a % b ) % b ;
        cout<<ans<<endl ;
    }
    return 0 ;
}