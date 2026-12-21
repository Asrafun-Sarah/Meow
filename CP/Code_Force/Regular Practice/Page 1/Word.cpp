#include<iostream>
#include<string>

using namespace std;

int main(){
    string s;
    cin>>s;

    int count_lower=0;
    int count_upper=0;

    for(int i = 0 ; i < s.size() ; i++){
        char c = s[i];
        if ( c >= 'A' && c <= 'Z'){
            count_upper++;
        }
        else if(c >= 'a' && c <= 'z'){
            count_lower++;
        }
    }

    string sNew;

    if(count_lower>count_upper || count_lower == count_upper ){
        for(int i = 0 ; i < s.size() ; i++ ){
            char c = s[i];
            if ( c >= 'A' && c <= 'Z'){
                c = c + ('a' - 'A');
            }
            sNew.push_back(c);
        }
    }
    else{
        for(int i = 0 ; i < s.size() ; i++ ){
            char c = s[i];
            if(c >= 'a' && c <= 'z'){
                c = c - ('a' - 'A');
            }
            sNew.push_back(c);
        }
    }

    cout<<sNew<<endl;

    return 0 ; 
}