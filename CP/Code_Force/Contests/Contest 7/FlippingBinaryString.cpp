#include<iostream>

using namespace std ; 

int main(){
    int t ;
    cin>>t;

    while(t--){
        int n ;
        cin>>n;
        string s ;
        cin>>s ;

        int count0 = 0 ; 
        int count1 = 0 ;

        for(int i = 0 ; i < n ; i++ ){
            if(s[i]=='0'){
                count0++;
            }
            else{
                count1++;
            }
        }
        if(count0==n){
            cout<<"0"<<endl ;
            continue ;
        }
        else if(count0%2==1){
            cout<<count0<<endl ;
            for(int i = 0 ; i < n ; i++){
                if(s[i]=='0'){
                    cout<<i+1<<" ";
                }
            }
        }
        else if(count1%2==0){
            cout<<count1<<endl ;
            for(int i = 0 ; i < n ; i++){
                if(s[i]=='1'){
                    cout<<i+1<<" ";
                }
            }
        }
        else{
            cout<<"-1"<<endl;
        }
    }
    return 0 ;
}

