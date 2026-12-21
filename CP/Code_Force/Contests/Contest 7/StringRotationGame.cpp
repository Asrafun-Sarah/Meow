#include<iostream>

using namespace std ; 
int main(){
    int t ; 
    cin>>t ; 
    while(t--){
        int n ; 
        cin>>n ;
        string s ; 
        cin>>s ;

        int count = 0 ;

        for(int i = 0 ; i < n ; i++){
            if(i!=99 && s[i]== s[i+1]){
                continue ;
            }
            else{
                count++ ;
            }
        }
        if(count<n){
            if(s[n-1]==s[n-2] && s[0]!=s[n-1]){
                count++;
            }
            if(s[n-1]!=s[n-2] && s[n-1]!=s[0]){
                count++;
            }
        }
        cout<<count<<endl ;
    }
    return 0 ;
}