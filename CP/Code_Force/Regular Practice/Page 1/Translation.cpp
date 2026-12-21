#include<iostream>

using namespace std ; 

int main(){
    string s,t;

    cin>>s>>t;

    string New_str;

    for( int i = (t.size() - 1) ; i >= 0 ; i-- ){
        New_str.push_back(t[i]);
    }

    if(New_str == s){
        cout<<"YES";
    }

    else{
        cout<<"NO";
    }

    return 0 ;
}