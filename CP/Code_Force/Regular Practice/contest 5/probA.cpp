#include<iostream>

using namespace std ;

int main(){
    int t , k , x; 
    cin>>t ; 

    while(t--){
        cin>>k>>x;
        int sum = 0 ;
        sum = k + x ;

        if(x<k){
        if ( sum % x == 0){
            cout<<sum<<endl;
        }
        else{
            for( sum = sum ;  ; sum++ ){
                if(sum%2==0){
                    cout<<sum+1<<endl;
                    goto outer;
                }
            }
        }}
        else{
        if ( sum % k == 0){
            cout<<sum<<endl;
        }
        else{
            for( sum = sum ;  ; sum++ ){
                if(sum%k==0){
                    cout<<sum+1<<endl;
                    goto outer;
                }
            }
        }}
        outer: ;
    }

    return 0 ;
}