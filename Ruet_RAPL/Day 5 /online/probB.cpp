#include<iostream>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int len=s.size();
    for(int i=0 ; i<len ; i++ ){
        if(s[i]=='\\'){
            return 0;
            }
            else{
                cout<<s[i];
            }
    }
    return 0;
}