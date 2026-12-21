#include<iostream>

using namespace std ; 

int main(){
    int n ; 
    cin>>n ; 

    while(n--){
        long long x ; 
        cin>>x ; 

        int count = 0 ; 

        for(long long i = 1 ; i*i <= x ; i++ ){
            if(x%i == 0 ){
                if(i*i==x){
                    count += 1 ;
                }
                else{
                    count += 2 ;
                }
            }
            if(count>3){ 
                break ;
            }
        }

        if(count==3){
            cout<<"YES"<<endl ;
        }
        else{
            cout<<"NO"<<endl ;
        }
    }
    return 0 ;
}