#include<iostream>

using namespace std ; 

int main(){
    int t,n,a,b;
    cin>>t; 
    while(t--){
        cin>>n>>a>>b ;
        if((b/2)<a){
            if(n%2==0){
                int rem = n/2 ;
                int ans = rem*b ;
                cout<<ans<<endl ;
            }
            else{
                int rem = n/2 ;
                int ans = rem*b ;
                cout<<ans+a<<endl ;
            }
        }
        else{
            cout<<n*a<<endl ;
        }
    }
    return 0 ;
}