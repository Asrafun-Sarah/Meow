#include<iostream>

using namespace std ;

int main(){
    int t ;
    cin>>t ;
    
    while(t--){
        int n ;
        cin>>n ;
        if(n<=10){
            cout<<n<<endl ;
            continue ;
        }
        if(n%10==0){
            cout<<n<<endl ;
            continue ;
        }
        int temp = n ;
        int count = 0 ;
        for( ; temp>0 ; temp/=10){
            if(temp%10==0 || temp<10){
                cout<<temp<<endl ;
            }
            count++ ;
        }
        
    }



    return 0 ;
}