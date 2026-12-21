#include<iostream>

using namespace std ;

int main(){
    int n;
    cin>>n ;

    string s1 , s2 , s3 , s4 ;
    s1 = "I hate ";
    s2 = "that ";
    s3 = "I love ";
    s4 = "it" ;

    for(int i = 1 ; i <= n ; i++ ){
        if(i%2!=0){
            cout<<s1 ;
            if(i==n){
                cout<<s4 ;
            }
            else{
                cout<<s2 ;
            }
        }
        else{
            cout<<s3 ;
            if(i==n){
                cout<<s4 ;
            }
            else{
                cout<<s2 ;
            }
        }

    }

    return 0 ;
}