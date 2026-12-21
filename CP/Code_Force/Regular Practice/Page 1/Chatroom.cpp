#include<iostream>

using namespace std ;

int main(){
    string s;
    cin>>s;

    string str = "hello";
    int j = 0 ;

    string sNew;

    for(int i = 0 ; i < s.size() ; i++ ){
        if (s[i] == str[j]){
            j++ ;
            sNew.push_back(s[i]);
        }
        else{
            continue ; 
        }
        if(j > str.size()){
            break ; 
        }
    }

    if(sNew == "hello" ){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }

    return 0;
}