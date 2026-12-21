#include<iostream>

using namespace std ; 

int main(){
    int n ; 
    cin>>n ;

    string s ; 
    cin>>s ;

    int count = 0 ;

    for(char ch = 'a' ; ch<='z';ch++){
        int found = 0 ;

        for(int i = 0 ; i < n ; i++){
            char c = tolower(s[i]);
            if(c == ch){
                found = 1 ;
                break ;
            }
        }
        if(found == 1 ){
            count++ ;
        }
    }
    if(count==26){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0 ;
}