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
        int a[100]={0};

        int count = 0 ;
        for(int i = 0 ; i < n ; i++){
            int test = s[i] ; 
            if(a[test]==0){
                a[test]=1 ;
                count = count + 2 ;
            }
            else{
                count++;
            }
        }
        cout<<count<<endl;
    }
    return 0 ;
}