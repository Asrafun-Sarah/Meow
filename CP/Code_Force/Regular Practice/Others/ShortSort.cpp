#include<iostream>

using namespace std ; 

int main(){
    int t ; 
    cin>>t ; 

    while(t--){
        string s ; 
        cin>>s ;
        if((s[1]=='a' && s[0]=='c')|| (s[1]=='c' && s[0]=='b')){
            cout<<"NO"<<endl ;
        }
        else{
            cout<<"YES"<<endl ;
        }
    }
    return 0;
}