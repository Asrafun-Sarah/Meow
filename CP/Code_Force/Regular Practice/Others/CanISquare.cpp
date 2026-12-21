#include<iostream>
#include<cmath>

using namespace std ; 

int main(){
    int t ; 
    cin>>t ; 

    while(t--){
        int n ; 
        cin>>n ; 
        int a[n] ; 
        long long sum = 0 ;

        for(int i = 0 ; i < n ; i++){
            cin>>a[i] ;
            sum = sum + a[i] ;
        }
        long long sqr = sqrt(sum) ;
        if(sqr*sqr == sum ){
            cout<<"YES"<<endl ;
        }
        else{
            cout<<"NO"<<endl ;
        }
    }
    return 0 ; 
}